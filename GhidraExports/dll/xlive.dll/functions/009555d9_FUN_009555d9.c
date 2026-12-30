// FUN_009555d9 at 009555d9

int __thiscall FUN_009555d9(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *local_8;
  
  iVar2 = param_2;
  iVar3 = *(int *)(param_2 + 4);
  local_8 = param_1;
  if (iVar3 == 5) {
    piVar1 = *(int **)(param_2 + 0x10);
    if (((*piVar1 != 0) && (piVar1[2] != 0)) &&
       (iVar3 = FUN_0093eb31(piVar1[2],DAT_00ab6110), iVar3 != 0)) {
      FUN_00953124(piVar1[2],&local_8,&param_2);
      FUN_00955538(local_8,param_2);
    }
  }
  else if (iVar3 == 8) {
    FUN_00955538(*(undefined4 *)(*(int *)(param_2 + 0x10) + 8),
                 *(undefined4 *)(*(int *)(param_2 + 0x10) + 0xc));
  }
  else if (iVar3 == 0x18) {
    uVar4 = FUN_009530ee(*param_1);
    uVar4 = FUN_0093b320(uVar4);
    **(undefined4 **)(iVar2 + 0x10) = uVar4;
  }
  else if (iVar3 == 0x22) {
    **(undefined4 **)(param_2 + 0x10) = param_1[1];
  }
  else {
    if (iVar3 != 0x23) {
      if (iVar3 != 0x800) {
        return 0;
      }
      *(undefined4 *)(*(int *)(param_2 + 0x10) + 0xc) = 1;
      *(undefined4 *)(param_2 + 8) = 1;
      return 0;
    }
    iVar3 = FUN_0093ebe7(param_1 + 1,**(undefined4 **)(param_2 + 0x10));
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  *(undefined4 *)(iVar2 + 8) = 1;
  return 0;
}

