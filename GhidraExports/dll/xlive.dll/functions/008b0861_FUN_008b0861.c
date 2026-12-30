// FUN_008b0861 at 008b0861

int __thiscall FUN_008b0861(int param_1,int *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *_Dst;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_8;
  
  *param_3 = 1;
  iVar3 = *param_2;
  local_8 = 0;
  if (iVar3 == *(int *)(param_1 + 0x70)) {
    uVar2 = FUN_008ba220();
    iVar3 = FUN_008ba172(uVar2);
    if (iVar3 == 2) {
      *(undefined4 *)(param_1 + 0x38) = 3;
      uVar2 = 0x182;
    }
    else {
      iVar3 = FUN_008a3140();
      if ((iVar3 != 0) || (*(int *)(param_1 + 0x28) == 0)) {
        iVar3 = FUN_008b062c(0);
        return iVar3;
      }
      *(undefined4 *)(param_1 + 0x38) = 5;
      uVar2 = 0x181;
    }
    uVar5 = 0;
    uVar6 = 0;
    uVar2 = FUN_008a362d(uVar2);
    FUN_008a57f7(*(undefined4 *)(param_1 + 0x3c),0x80004005,uVar2,uVar6,uVar5);
  }
  else if (iVar3 == *(int *)(param_1 + 0x8c)) {
    uVar2 = 0;
    uVar1 = FUN_008aeac8(0);
    iVar3 = FUN_009cf4e3(uVar1,uVar2);
    if (iVar3 == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x3c) + 8) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x830)
      ;
      uVar2 = FUN_008a362d(0x16e);
      *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0xc) = uVar2;
      uVar2 = FUN_008a362d(0x10);
      *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x10) = uVar2;
      *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x14) = 2;
      iVar3 = *(int *)(param_1 + 0x3c);
      uVar6 = 0;
      *(undefined4 *)(iVar3 + 0x28) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0;
      uVar2 = FUN_008a362d(0x194);
      FUN_009c9f7a(uVar2,uVar6);
      uVar6 = 0;
      uVar2 = FUN_008a362d(0x15d);
      FUN_009c9f7a(uVar2,uVar6);
      local_8 = FUN_009ca065();
      if (-1 < local_8) {
        *(undefined4 *)(param_1 + 0x38) = 4;
      }
    }
    else {
      iVar3 = **(int **)(param_1 + 0x14);
      uVar2 = FUN_008ba220();
      iVar4 = (**(code **)(iVar3 + 0x2c))(uVar2);
      iVar3 = *(int *)(param_1 + 8);
      _Dst = (undefined4 *)(iVar3 + 0xc0);
      memset(_Dst,0,0x704);
      *_Dst = 1;
      *(undefined1 *)(iVar3 + 0xc4) = *(undefined1 *)(iVar4 + 6);
      FUN_009cf539(iVar3 + 0xc6,*(undefined4 *)(iVar4 + 2),0x11);
      FUN_009cf539(iVar3 + 0xe8,*(undefined4 *)(iVar4 + 9),0x80);
      FUN_009cf539(iVar3 + 0x1e8,*(undefined4 *)(iVar4 + 0xf),0x80);
      FUN_009cf539(iVar3 + 0x2e8,*(undefined4 *)(iVar4 + 0x15),0x40);
      FUN_009cf539(iVar3 + 0x368,*(undefined4 *)(iVar4 + 0x1b),0x40);
      FUN_009cf539(iVar3 + 1000,*(undefined4 *)(iVar4 + 0x21),0x40);
      FUN_009cf539(iVar3 + 0x468,*(undefined4 *)(iVar4 + 0x27),0x10);
      FUN_009cf539(iVar3 + 0x488,*(undefined4 *)(iVar4 + 0x2d),0xc);
      FUN_009cf539(iVar3 + 0x4a0,*(undefined4 *)(iVar4 + 0x33),0xc);
      FUN_009cf539(iVar3 + 0x4b8,*(undefined4 *)(iVar4 + 0x39),0xc);
      if (*(char *)(iVar4 + 6) == '\x01') {
        *(undefined1 *)(iVar3 + 0x4d0) = *(undefined1 *)(iVar4 + 0x3d);
        FUN_009cf539(iVar3 + 0x4d2,*(undefined4 *)(iVar4 + 0x40),0x40);
        FUN_009cf539(iVar3 + 0x552,*(undefined4 *)(iVar4 + 0x46),0x18);
        FUN_009cf539(iVar3 + 0x582,*(undefined4 *)(iVar4 + 0x4c),5);
        *(undefined4 *)(iVar3 + 0x58c) = *(undefined4 *)(iVar4 + 0x50);
        *(undefined4 *)(iVar3 + 0x590) = *(undefined4 *)(iVar4 + 0x54);
        FUN_008a8014(*(undefined4 *)(param_1 + 4),1,_Dst,0,0);
      }
    }
  }
  else if (iVar3 == *(int *)(param_1 + 0x90)) {
    local_8 = FUN_008b2aed(*(undefined4 *)(param_1 + 4),0,0x408,0,0);
  }
  else if (iVar3 == *(int *)(param_1 + 0x94)) {
    FUN_008af431(*(undefined4 *)(param_1 + 4),2,0,0);
  }
  else if ((iVar3 == *(int *)(param_1 + 0x98)) || (iVar3 == *(int *)(param_1 + 0x9c))) {
    FUN_008affd6();
  }
  else if (iVar3 == *(int *)(param_1 + 0xa0)) {
    FUN_008a39e0(*(undefined4 *)(param_1 + 4),L"TermsOfUse.xur",0,0);
  }
  else {
    *param_3 = 0;
  }
  return local_8;
}

