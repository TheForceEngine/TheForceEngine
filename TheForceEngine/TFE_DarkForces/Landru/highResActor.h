#pragma once
///////////////////////////////////////////////////////////////
// High Res Actor
//
// "High res actors" hold the image data for the high
// resolution, true colour PDA and briefing assets that come
// with the DF Remaster in PNG format.
//
// They correspond to the original Landru "actors" (LActor)
// which hold image data from DELTs and ANIMs.
//
///////////////////////////////////////////////////////////////

#include "lactor.h"

namespace TFE_DarkForces
{
	HighResActor* highResActor_loadFromPng(const char* lfdName, const char* actorName, u16 frameCount, bool anim = true);
	void highResActor_free(HighResActor* actor);
}