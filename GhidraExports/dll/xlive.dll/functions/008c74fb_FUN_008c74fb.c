// FUN_008c74fb at 008c74fb

uint __fastcall FUN_008c74fb(int *param_1)

{
  uint uVar1;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  HWND local_18;
  wchar_t *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_34 = &local_c;
  local_c = 2;
  local_30 = 2;
  local_8 = 1;
  local_14 = L"rs/xws:OfferData";
  local_10 = 10;
  local_3c = 8;
  local_38 = 1;
  local_28 = 1;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_2c = local_34;
  local_18 = GetDesktopWindow();
  uVar1 = FUN_0097f40a();
  uVar1 = uVar1 | 0x10000000;
  if (-1 < (int)uVar1) {
    uVar1 = FUN_004dde7e();
    if (-1 < (int)uVar1) {
      uVar1 = FUN_004dd30e();
      if (-1 < (int)uVar1) {
        uVar1 = FUN_004da6a9(&local_3c,param_1);
        if (uVar1 == 0x88780078) {
          *param_1 = 0;
          uVar1 = 0;
        }
        if (*param_1 != 0) {
          FUN_004d8d2b(*param_1);
        }
        if (-1 < (int)uVar1) {
          DAT_00a7b5a8 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
          (**(code **)(*(int *)*param_1 + 0x1c))((int *)*param_1,1);
          uVar1 = FUN_0054752a(&LAB_008c74eb,param_1,&local_14,param_1 + 1);
        }
      }
    }
  }
  return uVar1;
}

