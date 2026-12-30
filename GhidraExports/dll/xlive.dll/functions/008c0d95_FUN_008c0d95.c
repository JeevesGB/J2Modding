// FUN_008c0d95 at 008c0d95

void __thiscall FUN_008c0d95(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined1 local_84 [20];
  undefined1 local_70 [20];
  undefined1 local_5c [20];
  undefined1 local_48 [52];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  *(int *)(param_1 + 0xc) = param_2;
  local_8 = 0;
  local_10 = 0;
  local_c = 0;
  iVar1 = FUN_008c0c0b();
  if (iVar1 == 0) {
    iVar1 = FUN_008c0ca6();
    if (iVar1 == 0) {
      iVar1 = FUN_008c0cf4();
      if (iVar1 == 0) {
        iVar1 = FUN_008c0c58();
        if (iVar1 == 0) goto LAB_008c0df5;
      }
    }
  }
  local_8 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x6a);
LAB_008c0df5:
  iVar1 = FUN_00938ce7(*(undefined4 *)(param_1 + 4),&local_14);
  if (-1 < iVar1) {
    param_2 = 0;
    iVar1 = FUN_00939082(local_14,L"labHeader",&param_2);
    if (-1 < iVar1) {
      iVar1 = FUN_008c0cf4();
      if (iVar1 == 0) {
        iVar1 = FUN_008bd252(0x40000000);
        if (iVar1 == 0) {
          uVar4 = 0x6e;
        }
        else {
          uVar4 = 0x7c;
        }
      }
      else {
        uVar4 = 0x13;
      }
      uVar4 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),uVar4);
      FUN_00883e75(param_2,uVar4);
    }
  }
  if ((((iVar2 != 4) && (iVar2 != 3)) && (iVar2 != 5)) && (iVar2 != 7)) {
    local_c = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),3);
    local_10 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),4);
  }
  FUN_008c09d4(0,local_8);
  FUN_009425b1(*(undefined4 *)(param_1 + 4),local_48);
  FUN_008c09d4(1,local_c);
  FUN_009425b1(*(undefined4 *)(param_1 + 4),local_5c);
  FUN_008c09d4(2,0);
  FUN_009425b1(*(undefined4 *)(param_1 + 4),local_70);
  FUN_008c09d4(3,local_10);
  FUN_009425b1(*(undefined4 *)(param_1 + 4),local_84);
  if (*(int *)(param_1 + 0xc) == 4) {
    FUN_008c0b90(4);
    if (*(int *)(DAT_00a7b3a0 + 0xac) == 0) {
      FUN_008bfa75();
    }
  }
  else {
    if (*(int *)(param_1 + 0xc) == 5) {
      uVar3 = 2;
    }
    else {
      iVar2 = FUN_008c0d42();
      uVar3 = iVar2 != 0;
    }
    FUN_008c0b90(uVar3);
  }
  if ((*(int *)(param_1 + 0xc) == 1) && (*(int *)(DAT_00a7b3a0 + 0x260) != 4)) {
    FUN_0093accb(0,*(undefined1 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0xfe;
  }
  if (*(int *)(param_1 + 0xc) == 3) {
    iVar2 = FUN_008c0a3d(&param_2);
    if (iVar2 != 0) {
      iVar1 = FUN_0094b454();
      if ((iVar1 == 0) && (*(int *)(iVar2 + 0x2b0) != 0)) {
        FUN_008bd95f(iVar2,param_2,0);
      }
    }
  }
  return;
}

