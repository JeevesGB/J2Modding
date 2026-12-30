// FUN_008bd5a5 at 008bd5a5

void __thiscall FUN_008bd5a5(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint local_c;
  uint local_8;
  
  iVar1 = param_2 * 0x32 + param_1;
  local_c = param_1;
  local_8 = param_1;
  if (*(int *)(iVar1 + 0x2b4) != 0) {
    FUN_008bd530(param_2,7);
  }
  if (*(int *)(iVar1 + 0x2b8) != 0) {
    FUN_008bd530(param_2,4);
  }
  if ((*(int *)(iVar1 + 0x2c0) != 0) || (*(int *)(param_1 + (param_2 + 0xe) * 0x32) != 0)) {
    FUN_0055ab46(&local_c);
    if ((local_8 <= *(uint *)(iVar1 + 0x2c0)) &&
       ((local_8 < *(uint *)(iVar1 + 0x2c0) ||
        (local_c < *(uint *)((param_2 + 0xe) * 0x32 + param_1))))) {
      FUN_008bd530(param_2,0);
    }
  }
  if ((*(int *)(iVar1 + 0x2ca) != 0) || (*(int *)(iVar1 + 0x2c6) != 0)) {
    FUN_0055ab46(&local_c);
    if ((local_8 <= *(uint *)(iVar1 + 0x2ca)) &&
       ((local_8 < *(uint *)(iVar1 + 0x2ca) || (local_c < *(uint *)(iVar1 + 0x2c6))))) {
      FUN_008bd530(param_2,2);
    }
  }
  if ((*(int *)(iVar1 + 0x2d0) != 0) && (*(int *)(iVar1 + 0x2b8) == 0)) {
    FUN_008bd530(param_2,3);
  }
  if (*(int *)(iVar1 + 0x2b0) != 0) {
    FUN_008bd530(param_2,6);
  }
  if (*(int *)(iVar1 + 0x2d4) != 0) {
    if (*(int *)(iVar1 + 0x2d8) != 0) {
      uVar3 = 0xb;
      goto LAB_008bd6d2;
    }
    if (*(int *)(iVar1 + 0x2d4) != 0) {
      uVar2 = FUN_0053c0c9(param_2);
      if ((uVar2 & 0x1000000) == 0) {
        uVar3 = 8;
      }
      else {
        uVar3 = 9;
      }
      goto LAB_008bd6d2;
    }
  }
  if (*(int *)(iVar1 + 0x2d8) == 0) {
    return;
  }
  uVar3 = 10;
LAB_008bd6d2:
  FUN_008bd530(param_2,uVar3);
  return;
}

