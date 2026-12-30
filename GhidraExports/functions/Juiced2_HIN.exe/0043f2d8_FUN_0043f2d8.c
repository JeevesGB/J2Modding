// FUN_0043f2d8 at 0043f2d8

void FUN_0043f2d8(int param_1)

{
  int iVar1;
  char *unaff_ESI;
  undefined4 *unaff_EDI;
  
  if ((((param_1 == 0) ||
       ((((iVar1 = __stricmp(unaff_ESI,"GEAR_DOWN"), iVar1 != 0 &&
          (iVar1 = __stricmp(unaff_ESI,"GEAR_UP"), iVar1 != 0)) &&
         (iVar1 = __stricmp(unaff_ESI,"THROTTLE"), iVar1 != 0)) &&
        (iVar1 = __stricmp(unaff_ESI,"BRAKE"), iVar1 != 0)))) &&
      (((((iVar1 = __stricmp(unaff_ESI,"PAUSE"), iVar1 != 0 &&
          (iVar1 = __stricmp(unaff_ESI,"SELECT"), iVar1 != 0)) &&
         ((iVar1 = __stricmp(unaff_ESI,"STEERING"), iVar1 != 0 &&
          ((iVar1 = __stricmp(unaff_ESI,"THROTTLE"), iVar1 != 0 &&
           (iVar1 = __stricmp(unaff_ESI,"BRAKE"), iVar1 != 0)))))) &&
        (iVar1 = __stricmp(unaff_ESI,"HANDBRAKE"), iVar1 != 0)) &&
       (((iVar1 = __stricmp(unaff_ESI,"REAR_VIEW"), iVar1 != 0 &&
         (iVar1 = __stricmp(unaff_ESI,"REVERSE"), iVar1 != 0)) &&
        (iVar1 = __stricmp(unaff_ESI,"GEAR_DOWN"), iVar1 != 0)))))) &&
     (((iVar1 = __stricmp(unaff_ESI,"GEAR_UP"), iVar1 != 0 &&
       (iVar1 = __stricmp(unaff_ESI,"CHANGE_CAMERA"), iVar1 != 0)) &&
      ((((iVar1 = __stricmp(unaff_ESI,"RESET"), iVar1 != 0 &&
         ((iVar1 = __stricmp(unaff_ESI,"NITRO"), iVar1 != 0 &&
          (iVar1 = __stricmp(unaff_ESI,"DRIVER_TACTICS_UP"), iVar1 != 0)))) &&
        (iVar1 = __stricmp(unaff_ESI,"DRIVER_TACTICS_RIGHT"), iVar1 != 0)) &&
       ((((iVar1 = __stricmp(unaff_ESI,"DRIVER_TACTICS_DOWN"), iVar1 != 0 &&
          (iVar1 = __stricmp(unaff_ESI,"DRIVER_TACTICS_LEFT"), iVar1 != 0)) &&
         (iVar1 = __stricmp(unaff_ESI,"DRIVER_CAMERA_PAN_X"), iVar1 != 0)) &&
        (iVar1 = __stricmp(unaff_ESI,"DRIVER_CAMERA_PAN_Y"), iVar1 != 0)))))))) {
    FUN_0040c3eb(unaff_EDI);
  }
  else {
    FUN_0040c436(unaff_EDI);
  }
  return;
}

