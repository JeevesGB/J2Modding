// FUN_00426388 at 00426388

void FUN_00426388(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  ulonglong uVar4;
  undefined1 local_10 [4];
  int local_c;
  
  iVar1 = param_1;
  FUN_005d0680(&param_1);
  iVar2 = param_1;
  FUN_005b7a60(param_1);
  if (iVar2 != 0) {
    FUN_0056f0c0();
  }
  local_c = iVar2;
  (**(code **)**(undefined4 **)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8))(local_10);
  FUN_0042a282((int)local_10);
  FUN_0042b2fb();
  FUN_005b8e00((int)local_10);
  FUN_004181f5();
  FUN_0042a282((int)local_10);
  FUN_005b7a60(*(int *)(iVar1 + 0xf0));
  (**(code **)**(undefined4 **)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8))(iVar1 + 0xec);
  *(undefined4 *)(iVar1 + 0xb8) = 0;
  FUN_00426499();
  piVar3 = FUN_00414bc8(extraout_ECX);
  if (*piVar3 != 0) {
    piVar3 = FUN_00414bc8(extraout_ECX_00);
    piVar3 = *(int **)(*piVar3 + 0x14);
    uVar4 = FUN_006bc496();
    *(int *)(iVar1 + 0xf8) = (int)uVar4 * 0x70 + *(int *)(*piVar3 + 0x140);
    FUN_00427c97();
  }
  FUN_0040c332(&param_1);
  return;
}

