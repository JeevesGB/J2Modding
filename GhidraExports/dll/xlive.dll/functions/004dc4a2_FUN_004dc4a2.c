// FUN_004dc4a2 at 004dc4a2

void __thiscall
FUN_004dc4a2(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_18 = param_2;
  uStack_14 = param_3;
  uStack_10 = param_4;
  uStack_c = param_5;
  iVar1 = DirectSoundCreate8(&local_18,param_1,0);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*(int *)*param_1 + 0x18))((int *)*param_1,param_6,1);
    if (iVar1 != 0) {
      (**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
      *param_1 = 0;
    }
  }
  FUN_0045228a();
  return;
}

