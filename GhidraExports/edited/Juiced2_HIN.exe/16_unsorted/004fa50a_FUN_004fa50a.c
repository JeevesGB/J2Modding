// FUN_004fa50a at 004fa50a

void FUN_004fa50a(undefined1 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  int local_1c [4];
  int local_c;
  
  iVar3 = DAT_007992a4;
  local_c = *(int *)((int)*(float *)(param_1 + 8) * 0x80 + 0xc + DAT_007992a4);
  piVar1 = (int *)FUN_004f6271(local_c,0);
  if (piVar1 == (int *)0x0) {
    return;
  }
  uVar5 = FUN_006bc496();
  if ((piVar1 == (int *)((int)uVar5 * 0x80 + 8 + iVar3)) &&
     (piVar1 = (int *)FUN_004f6271(local_c,1), piVar1 == (int *)0x0)) {
    return;
  }
  iVar3 = (int)*(float *)(param_1 + 0xc);
  FUN_0040c3c2(local_1c);
  param_1 = (undefined1 *)0x5a;
  if (iVar3 == 0) {
    param_1 = (undefined1 *)0x5a;
  }
  else if (iVar3 == 1) {
    param_1 = (undefined1 *)0x5b;
  }
  else {
    if (iVar3 != 2) goto LAB_004fa5b7;
    param_1 = (undefined1 *)0x5c;
  }
  FUN_00444caf(local_1c);
LAB_004fa5b7:
  iVar3 = FUN_004f1feb(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8);
  if (piVar1[1] == *(int *)(iVar3 + 4)) {
    FUN_00417e61(*piVar1,(int)local_1c,1);
  }
  iVar4 = 0;
  iVar2 = 0;
  iVar3 = DAT_007992a4;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    do {
      if ((*(int *)(iVar4 + 0xc + iVar3) == piVar1[1]) && (*(int *)(iVar4 + 0x10 + iVar3) == 0)) {
        FUN_004f1a45(*(int *)(piVar1[4] + 8) * 0x78 + 4 + DAT_007992b8,param_1,0,DAT_0078f290);
        iVar3 = DAT_007992a4;
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 0x80;
    } while (iVar2 < *(int *)(iVar3 + 4));
  }
  if (local_1c[0] != 0) {
    FUN_0056e3b0(local_1c[0]);
  }
  return;
}

