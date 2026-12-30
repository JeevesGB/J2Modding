// FUN_00954ec5 at 00954ec5

void FUN_00954ec5(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  bool bVar4;
  undefined1 local_24 [28];
  undefined4 local_8;
  
  piVar1 = *(int **)(param_2 + 0x10);
  bVar2 = false;
  if (param_3 == 0x5840) {
    iVar3 = *piVar1;
    if ((iVar3 != 0x5800) && (iVar3 != 0x5814)) {
      if (iVar3 != 0xd) {
        bVar4 = iVar3 == 0x20;
        goto LAB_00954f18;
      }
LAB_00954f1a:
      bVar4 = ((byte)DAT_00ab6418 & 1) == 0;
      goto LAB_00954f21;
    }
  }
  else if (param_3 == 0x5841) {
    iVar3 = *piVar1;
    if ((iVar3 != 0x5801) && (iVar3 != 0x5815)) {
      bVar4 = iVar3 == 0x1b;
LAB_00954f18:
      if (!bVar4) goto LAB_00954f26;
      goto LAB_00954f1a;
    }
  }
  else {
    bVar4 = *piVar1 == param_3;
LAB_00954f21:
    if (!bVar4) goto LAB_00954f26;
  }
  bVar2 = true;
LAB_00954f26:
  iVar3 = FUN_0088a81b(param_1);
  if (iVar3 == 0) {
    if ((bVar2) && (*(undefined4 *)(param_2 + 8) = 1, (*(byte *)(piVar1 + 2) & 1) == 0)) {
      FUN_00556fcc((char)piVar1[3]);
      local_8 = 1;
      FUN_009424db(param_1,local_24);
    }
  }
  else {
    *(undefined4 *)(param_2 + 8) = 1;
    if (bVar2) {
      FUN_009545d1(param_1,(char)piVar1[3],1);
    }
  }
  return;
}

