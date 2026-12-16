#pragma once

#include "../includes.hpp"

class RenderSettingsLayer : public geode::Popup {
	
public:

	Slider* sfxSlider = nullptr;
	Slider* musicSlider = nullptr;
	TextInput* fadeInInput = nullptr;
	TextInput* fadeOutInput = nullptr;
	TextInput* extensionInput = nullptr;

	CCTextInputNode* argsInput = nullptr;
	CCTextInputNode* audioArgsInput = nullptr;
	CCTextInputNode* secondsInput = nullptr;
	CCTextInputNode* videoArgsInput = nullptr;

	CCMenuItemToggler* onlySongToggle = nullptr;
	CCMenuItemToggler* recordAudioToggle = nullptr;

	Mod* mod = nullptr;

private:

	bool init() override;

public:

	static RenderSettingsLayer* create() {
		auto ret = new RenderSettingsLayer();
		if (ret->init()) {
			ret->autorelease();
			return ret;
		}
		delete ret;
		return nullptr;
	}
	
	void open(CCObject*) {
		create()->show();
	}

	void close(CCObject*) {
		keyBackClicked();
	}

	void textChanged(CCTextInputNode* node);

	void onSlider(CCObject*);

	void onDefaults(CCObject*);

	void showInfoPopup(CCObject*);
};
