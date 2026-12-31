#include "BoolCommand.hpp"
#include "game/backend/FiberPool.hpp" // TODO: game import in core
#include "Commands.hpp"

namespace Terminus
{
	BoolCommand::BoolCommand(std::string name, std::string label, std::string description, bool def_value, bool no_save) :
	    Command(name, label, description, 0),
	    m_State(def_value),
	    m_NoSave(no_save)
	{
		Commands::AddBoolCommand(this);
	}

	void BoolCommand::OnCall()
	{
		SetState(!m_State);
	}

	void BoolCommand::SaveState(nlohmann::json& value)
	{
		if (!m_NoSave)
			value = m_State;
	}

	void BoolCommand::LoadState(nlohmann::json& value)
	{
		if (!m_NoSave)
			m_State = value;
	}

	bool BoolCommand::GetState()
	{
		return m_State;
	}

	void BoolCommand::SetState(bool state)
	{
		if (state && !m_State)
			FiberPool::Push([this] {
				OnEnable();
			});
		else if (!state && m_State)
			FiberPool::Push([this] {
				OnDisable();
			});

		m_State = state;
		MarkDirty();
	}

	void BoolCommand::Initialize()
	{
		OnEnable();
	}

	void BoolCommand::Shutdown()
	{
		OnDisable();
	}
}