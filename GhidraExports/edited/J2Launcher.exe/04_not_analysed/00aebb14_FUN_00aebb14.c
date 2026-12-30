// FUN_00aebb14 at 00aebb14

undefined4 __thiscall FUN_00aebb14(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  size_t sVar6;
  undefined **ppuVar7;
  undefined *puVar8;
  undefined1 local_1c0 [156];
  undefined1 local_124 [4];
  undefined4 local_120;
  undefined4 local_11c;
  undefined2 local_118;
  undefined1 local_110 [136];
  undefined1 local_88 [8];
  uint local_80;
  uint local_7c;
  uint local_70;
  uint local_6c;
  undefined1 local_68 [2];
  undefined4 local_66;
  undefined2 local_62;
  undefined2 local_60;
  undefined4 local_5e;
  undefined4 local_5a;
  undefined4 local_56;
  undefined4 local_52;
  undefined1 local_4e;
  int local_49;
  char local_45;
  int local_43;
  int local_3f;
  undefined4 local_2b;
  undefined4 local_27;
  char *local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  uVar1 = param_2;
  uVar2 = FUN_00aee3b7(&DAT_00419d44);
  FUN_00aeba42(param_1,param_2,uVar2);
  iVar3 = FUN_00af27d8(local_1c0,local_124);
  if (iVar3 == 0) {
    uVar2 = FUN_00aee3b7(&DAT_00419cc4);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&DAT_00419cb0);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&DAT_00419c98);
    FUN_00aeba42(param_1,param_2,uVar2);
  }
  else {
    uVar2 = FUN_00aee3b7(&PTR_DAT_00419d34,local_110);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&DAT_00419d1c,local_120,local_11c,local_118);
    FUN_00aeba42(param_1,param_2,uVar2);
    iVar3 = FUN_00af32e0(local_124);
    if (iVar3 == 0) {
      ppuVar7 = &PTR_DAT_00419cec;
    }
    else {
      ppuVar7 = &PTR_DAT_00419d04;
    }
    uVar2 = FUN_00aee3b7(ppuVar7);
    FUN_00aeba42(param_1,param_2,uVar2);
  }
  iVar3 = FUN_00af3452();
  if (iVar3 == 1) {
    puVar8 = &DAT_00419c70;
  }
  else if (iVar3 == 0) {
    puVar8 = &DAT_00419c48;
  }
  else {
    puVar8 = &DAT_00419c20;
  }
  uVar2 = FUN_00aee3b7(puVar8);
  FUN_00aeba42(param_1,param_2,uVar2);
  FUN_0068a750(local_88);
  uVar2 = FUN_00aee3b7(&DAT_00419bf8,local_7c >> 0x14,local_80 >> 0x14);
  FUN_00aeba42(param_1,param_2,uVar2);
  uVar2 = FUN_00aee3b7(&DAT_00419bd4,local_6c >> 0x14,local_70 >> 0x14);
  FUN_00aeba42(param_1,param_2,uVar2);
  uVar2 = FUN_00aee3b7(&PTR_DAT_00419bc0);
  FUN_00aeba42(param_1,param_2,uVar2);
  iVar3 = FUN_00af3275(0);
  if (iVar3 == 0) {
    ppuVar7 = (undefined **)&DAT_00419800;
  }
  else {
    uVar4 = FUN_00af3702();
    uVar5 = FUN_00af375d();
    local_8 = FUN_00af37b1();
    uVar2 = FUN_00aee3b7(&PTR_DAT_00419b8c,uVar4,uVar5,local_8);
    FUN_00aeba42(param_1,param_2,uVar2);
    if (uVar4 == 0xffffffff) {
      ppuVar7 = &PTR_LAB_00419b6c;
LAB_00aebd72:
      uVar2 = FUN_00aee3b7(ppuVar7);
      FUN_00aeba42(param_1,param_2,uVar2);
    }
    else {
      if ((uVar4 & 1) != 0) {
        uVar2 = FUN_00aee3b7(&PTR_DAT_00419b54);
        FUN_00aeba42(param_1,param_2,uVar2);
      }
      if ((uVar4 & 2) != 0) {
        uVar2 = FUN_00aee3b7(&PTR_DAT_00419b3c);
        FUN_00aeba42(param_1,param_2,uVar2);
      }
      if ((uVar4 & 4) != 0) {
        uVar2 = FUN_00aee3b7(&PTR_DAT_00419b14);
        FUN_00aeba42(param_1,param_2,uVar2);
      }
      if ((uVar4 & 8) != 0) {
        uVar2 = FUN_00aee3b7(&PTR_DAT_00419af8);
        FUN_00aeba42(param_1,param_2,uVar2);
      }
      if ((uVar4 & 0x10) != 0) {
        uVar2 = FUN_00aee3b7(&PTR_LAB_00419ad0);
        FUN_00aeba42(param_1,param_2,uVar2);
      }
      if ((uVar4 & 0x20) != 0) {
        ppuVar7 = &PTR_DAT_00419aa8;
        goto LAB_00aebd72;
      }
    }
    if (uVar5 == 0xffffffff) {
      ppuVar7 = (undefined **)&DAT_00419a14;
LAB_00aebdb5:
      uVar2 = FUN_00aee3b7(ppuVar7);
      FUN_00aeba42(param_1,param_2,uVar2);
    }
    else {
      if ((uVar5 & 2) != 0) {
        uVar2 = FUN_00aee3b7(&PTR_DAT_00419a88);
        FUN_00aeba42(param_1,param_2,uVar2);
      }
      if ((uVar5 & 0x100) != 0) {
        ppuVar7 = &PTR_DAT_00419a54;
        goto LAB_00aebdb5;
      }
    }
    uVar4 = local_8;
    if (local_8 == 0xffffffff) {
      ppuVar7 = (undefined **)&DAT_00419898;
    }
    else {
      if ((local_8 & 2) == 0) {
        if ((local_8 & 0x200) == 0) {
          if ((local_8 & 0x400) == 0) {
            ppuVar7 = &PTR_LAB_00419930;
          }
          else {
            ppuVar7 = &PTR_PTR_00419980;
          }
        }
        else {
          ppuVar7 = &PTR_DAT_004199b0;
        }
      }
      else {
        ppuVar7 = &PTR_DAT_004199e0;
      }
      uVar2 = FUN_00aee3b7(ppuVar7);
      FUN_00aeba42(param_1,param_2,uVar2);
      if ((uVar4 & 0x100) == 0) {
        ppuVar7 = (undefined **)&DAT_004198cc;
      }
      else {
        ppuVar7 = &PTR_DAT_00419900;
      }
    }
  }
  uVar2 = FUN_00aee3b7(ppuVar7);
  FUN_00aeba42(param_1,param_2,uVar2);
  uVar2 = FUN_00aee3b7(&DAT_004197d0);
  FUN_00aeba42(param_1,param_2,uVar2);
  iVar3 = FUN_00af5f81(local_68);
  if (iVar3 == 0) {
    ppuVar7 = &PTR_DAT_004197a4;
  }
  else {
    ppuVar7 = &PTR_DAT_004197bc;
  }
  uVar2 = FUN_00aee3b7(ppuVar7);
  FUN_00aeba42(param_1,param_2,uVar2);
  uVar2 = FUN_00aee3b7(&PTR_DAT_00419770,local_66,local_62,local_60);
  FUN_00aeba42(param_1,param_2,uVar2);
  uVar2 = FUN_00aee3b7(&PTR_LAB_00486768_5_00419758,local_5e);
  FUN_00aeba42(param_1,param_2,uVar2);
  uVar2 = FUN_00aee3b7(&PTR_DAT_00419730,local_5a,local_56,local_52);
  FUN_00aeba42(param_1,param_2,uVar2);
  uVar2 = FUN_00aee3b7(&PTR_LAB_0041970c,local_4e);
  FUN_00aeba42(param_1,param_2,uVar2);
  if (local_49 == 1) {
    uVar2 = FUN_00aee3b7(&PTR_DAT_004196f4);
    FUN_00aeba42(param_1,param_2,uVar2);
    if (local_45 == '\x05') {
      ppuVar7 = &PTR_DAT_004196d4;
    }
    else if (local_45 == '\x04') {
      ppuVar7 = (undefined **)&DAT_004196c0;
    }
    else if (local_45 == '\x03') {
      ppuVar7 = (undefined **)&DAT_004196ac;
    }
    else {
      ppuVar7 = (undefined **)&DAT_0041968c;
    }
  }
  else if (local_49 == 2) {
    uVar2 = FUN_00aee3b7(&DAT_00419670);
    FUN_00aeba42(param_1,param_2,uVar2);
    if (local_45 == -0x11) {
      ppuVar7 = (undefined **)&DAT_00419650;
    }
    else if (local_45 == -0x14) {
      ppuVar7 = (undefined **)&DAT_00419634;
    }
    else {
      ppuVar7 = (undefined **)&DAT_00419610;
    }
  }
  else if (local_49 == 6) {
    ppuVar7 = (undefined **)&DAT_004195f4;
  }
  else if (local_49 == 7) {
    ppuVar7 = (undefined **)&DAT_004195d8;
  }
  else if (local_49 == 3) {
    uVar2 = FUN_00aee3b7(&DAT_004195c0);
    FUN_00aeba42(param_1,param_2,uVar2);
    if (local_45 == -2) {
      ppuVar7 = (undefined **)&DAT_004195a8;
    }
    else if (local_45 == -3) {
      ppuVar7 = (undefined **)&DAT_0041958c;
    }
    else if (local_45 == -4) {
      ppuVar7 = (undefined **)&DAT_00419574;
    }
    else {
      ppuVar7 = (undefined **)&DAT_00419550;
    }
  }
  else if (local_49 == 4) {
    ppuVar7 = (undefined **)&DAT_0041953c;
  }
  else if (local_49 == 5) {
    ppuVar7 = (undefined **)&DAT_00419524;
  }
  else {
    if (local_49 != 0) goto LAB_00aec015;
    ppuVar7 = (undefined **)&DAT_00419510;
  }
  uVar2 = FUN_00aee3b7(ppuVar7);
  FUN_00aeba42(param_1,param_2,uVar2);
LAB_00aec015:
  if (local_43 == 1) {
    if (local_3f == 1) {
      ppuVar7 = (undefined **)&DAT_004194ec;
    }
    else if (local_3f == 2) {
      ppuVar7 = &PTR_DAT_004194c0;
    }
    else if (local_3f == 3) {
      ppuVar7 = &PTR_DAT_00419494;
    }
    else {
      ppuVar7 = &PTR_DAT_00419454;
    }
    uVar2 = FUN_00aee3b7(ppuVar7);
    FUN_00aeba42(param_1,param_2,uVar2);
  }
  uVar2 = FUN_00aee3b7(&PTR_DAT_0041942c,local_27,local_27);
  FUN_00aeba42(param_1,param_2,uVar2);
  uVar2 = FUN_00aee3b7(&PTR_DAT_00419404,local_2b,local_2b);
  FUN_00aeba42(param_1,param_2,uVar2);
  uVar2 = FUN_00aee3b7(&PTR_DAT_004193e4);
  FUN_00aeba42(param_1,param_2,uVar2);
  local_10 = 0;
  local_c = 0x800;
  do {
    uVar2 = (*(code *)&LAB_00401cbc_1)(8,local_c);
    local_14 = (char *)FUN_006d4d34(uVar2);
    local_8 = FUN_00af62f9(local_14,local_c,0);
    if (local_8 == 1) {
      param_2 = local_14;
      do {
        uVar2 = FUN_00aee3b7(&PTR_DAT_004193d8,param_2);
        FUN_00aeba42(param_1,uVar1,uVar2);
        sVar6 = _strlen(param_2);
        param_2 = param_2 + sVar6 + 1;
      } while (*param_2 != '\0');
    }
    uVar2 = (*(code *)&LAB_00401cbc_1)(0,local_14);
    FUN_0059f145(uVar2);
    local_c = local_c * 2;
    local_10 = local_10 + 1;
  } while ((local_10 < 5) && (local_8 != 1));
  if (local_8 != 1) {
    uVar2 = FUN_00aee3b7(&DAT_004193ac);
    FUN_00aeba42(param_1,uVar1,uVar2);
  }
  return 1;
}

