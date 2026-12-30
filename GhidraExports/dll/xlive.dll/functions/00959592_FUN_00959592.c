// FUN_00959592 at 00959592

undefined4 __thiscall FUN_00959592(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_8;
  
  iVar2 = param_2;
  local_8 = 0;
  iVar5 = *(int *)(param_2 + 4);
  if (iVar5 == 5) {
    uVar3 = FUN_0093eb98(*param_1);
    uVar4 = FUN_0093e68b(uVar3);
    iVar5 = FUN_00953539(uVar3,uVar4);
    if (iVar5 != 0) {
      FUN_0093e00f(uVar3,iVar5);
    }
  }
  else if (iVar5 == 6) {
    param_2 = 0;
    iVar5 = FUN_00938ce7(*param_1,&param_2);
    if (-1 < iVar5) {
      *(undefined4 *)(iVar2 + 8) = 1;
      local_8 = FUN_00953124(param_2,*(int *)(iVar2 + 0x10),*(int *)(iVar2 + 0x10) + 4);
    }
  }
  else if (iVar5 == 0x12) {
    piVar1 = *(int **)(param_2 + 0x10);
    uVar3 = FUN_0093eb98(*param_1);
    uVar4 = FUN_0093e68b(uVar3);
    iVar5 = FUN_00953539(uVar3,uVar4);
    if (iVar5 != 0) {
      if (*piVar1 == 0) {
        *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 4;
      }
      else {
        *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) & 0xfffffffb;
      }
      FUN_0093e00f(uVar3,iVar5);
    }
    *(undefined4 *)(iVar2 + 8) = 1;
  }
  return local_8;
}

