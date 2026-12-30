// FUN_0055d5f0 at 0055d5f0

undefined4 FUN_0055d5f0(int *param_1)

{
  char *_Str1;
  int iVar1;
  
  _Str1 = (char *)(**(code **)(*param_1 + 4))();
  iVar1 = __stricmp(_Str1,"MODEL_AUTO");
  if (iVar1 == 0) {
    FUN_00544cd0(0);
    return 1;
  }
  iVar1 = __stricmp(_Str1,"MODEL_MANUAL");
  if (iVar1 == 0) {
    FUN_00544cd0(1);
    return 1;
  }
  iVar1 = __stricmp(_Str1,"CAMERA_AUTO");
  if (iVar1 == 0) {
    FUN_00544cd0(2);
    return 1;
  }
  iVar1 = __stricmp(_Str1,"CAMERA_MANUAL");
  if (iVar1 == 0) {
    FUN_00544cd0(3);
  }
  return 1;
}

