#include <Mod/CppUserModBase.hpp>
#include <DynamicOutput/DynamicOutput.hpp>

class VotVCoop : public RC::CppUserModBase {
public:
	VotVCoop() {
		ModName = STR("VotVCoop");
		ModVersion = STR("0.0.1");
		ModDescription = STR("Multiplayer modification");

		RC::Output::send<RC::LogLevel::Verbose>(
			STR("[VotVCoop] C++ mod loaded!\n")
		);
	}

	~VotVCoop() override = default;
};

extern "C" {

	__declspec(dllexport)
	RC::CppUserModBase* start_mod() {
		return new VotVCoop();
	}

	__declspec(dllexport)
	void uninstall_mod(RC::CppUserModBase* mod) {
		delete mod;
	}
}