// FUN_00500321 at 00500321

undefined4 FUN_00500321(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_1c [4];
  int local_18;
  undefined4 local_8;
  
  iVar1 = FUN_0053bd7b();
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = FUN_0093861b();
  uVar4 = 0;
  if ((iVar1 == 0) && (iVar1 = FUN_00938621(0), iVar1 == 0)) {
LAB_005003fd:
    uVar4 = 1;
  }
  else {
    uVar2 = FUN_0094552b(L"XuiEdit");
    iVar3 = FUN_0093eb31(iVar1,uVar2);
    uVar2 = FUN_0094552b(L"XuiMultilineEdit");
    iVar1 = FUN_0093eb31(iVar1,uVar2);
    if (iVar3 == 0) {
      if (iVar1 == 0) goto LAB_005003fd;
      FUN_0093e754(iVar1,&PTR_DAT_00403000,&local_8);
      FUN_0093ce6c(local_1c);
      FUN_0093e98b(iVar1,local_8,0,local_1c);
      iVar1 = FUN_0094cf2e(iVar1);
    }
    else {
      FUN_0093e754(iVar3,&PTR_DAT_00403000,&local_8);
      FUN_0093ce6c(local_1c);
      FUN_0093e98b(iVar3,local_8,0,local_1c);
      iVar1 = FUN_00958894(iVar3);
    }
    if ((iVar1 != 0) || ((param_1 != 0 && (local_18 == 0)))) {
      uVar4 = 1;
    }
    FUN_0093d24e(local_1c);
  }
  return uVar4;
}

