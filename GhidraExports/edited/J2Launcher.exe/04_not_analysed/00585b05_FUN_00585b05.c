// FUN_00585b05 at 00585b05

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00585b05(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  void *_Memory;
  undefined1 local_f240 [5120];
  void *local_de40;
  undefined1 local_de3c [5120];
  void *local_ca3c;
  undefined1 local_ca38 [5120];
  void *local_b638;
  undefined1 local_b634 [5120];
  void *local_a234;
  undefined1 local_a230 [5120];
  void *local_8e30;
  undefined1 local_8e2c [5120];
  void *local_7a2c;
  undefined1 local_7a28 [5120];
  void *local_6628;
  undefined1 local_6624 [5120];
  void *local_5224;
  undefined1 local_5220 [5120];
  void *local_3e20;
  undefined1 local_3e1c [5120];
  void *local_2a1c;
  undefined1 local_2a18 [5120];
  void *local_1618;
  undefined1 local_1614 [5120];
  void *local_214;
  undefined1 local_210 [512];
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0x585b12;
  local_c = 0;
  local_10 = FUN_004756fb(0);
  piVar4 = &DAT_00ae92a0;
  iVar3 = 0;
  iVar1 = FUN_004756b9(0);
  if ((iVar1 == 0) && (local_8 = 0, DAT_00ae92a0 != 0)) {
    do {
      if (piVar4[1] == 0) break;
      iVar1 = piVar4[2];
      if (iVar1 != 2) {
        if (local_10 == 0) {
          if (iVar1 == 1) goto LAB_00585b73;
        }
        else if (iVar1 == 0) goto LAB_00585b73;
        goto switchD_00585ba5_caseD_0;
      }
LAB_00585b73:
      uVar2 = FUN_0046f664(piVar4[1]);
      FUN_005d8620(local_210,uVar2);
      uVar2 = FUN_0053f415(*piVar4,local_210,0x20019);
      switch(uVar2) {
      case 0:
        goto switchD_00585ba5_caseD_0;
      case 1:
        uVar2 = FUN_00585aa1(local_210);
        uVar2 = FUN_00489380(local_6624,s_7001B66A333C22E38718DF61AEA549C3_00c67638,uVar2);
        FUN_004e1a9a(uVar2);
        if (local_5224 != (void *)0x0) {
          _free(local_5224);
        }
        local_8 = local_8 + 1;
        goto switchD_00585ba5_caseD_0;
      case 2:
        uVar2 = FUN_00585aa1(local_210);
        uVar2 = FUN_00489380(local_de3c,s_7001B66A333C22E38718DF61AEA549C3_00c67578,uVar2);
        FUN_004e1a9a(uVar2);
        if (local_ca3c != (void *)0x0) {
          _free(local_ca3c);
        }
        if (iVar3 == 0) {
          local_c = 1;
        }
        goto switchD_00585ba5_caseD_0;
      case 3:
        uVar2 = FUN_00585aa1(local_210);
        uVar2 = FUN_00489380(local_3e1c,s_7001B66A333C22E38718DF61AEA549C3_00c675d8,uVar2);
        FUN_004e1a9a(uVar2);
        _Memory = local_2a1c;
        goto joined_r0x00585cb1;
      case 4:
        uVar2 = FUN_00585aa1(local_210);
        uVar2 = FUN_00489380(local_1614,s_7001B66A333C22E38718DF61AEA549C3_00c67518,uVar2);
        FUN_004e1a9a(uVar2);
        _Memory = local_214;
joined_r0x00585cb1:
        if (_Memory == (void *)0x0) goto switchD_00585ba5_caseD_0;
        goto LAB_00585e9d;
      case 5:
        uVar2 = FUN_00585aa1(local_210);
        uVar2 = FUN_00489380(local_b634,s_7001B66A333C22E38718DF61AEA549C3_00c674b8,uVar2);
        FUN_004e1a9a(uVar2);
        _Memory = local_a234;
        break;
      case 6:
        uVar2 = FUN_00585aa1(local_210);
        uVar2 = FUN_00489380(local_8e2c,s_7001B66A333C22E38718DF61AEA549C3_00c67438,uVar2);
        FUN_004e1a9a(uVar2);
        _Memory = local_7a2c;
        break;
      case 7:
        uVar2 = FUN_00585aa1(local_210);
        uVar2 = FUN_00489380(local_2a18,s_7001B66A333C22E38718DF61AEA549C3_00c673b8,uVar2);
        FUN_004e1a9a(uVar2);
        _Memory = local_1618;
        break;
      case 8:
        uVar2 = FUN_00585aa1(local_210);
        uVar2 = FUN_00489380(local_5220,s_7001B66A333C22E38718DF61AEA549C3_00c67338,uVar2);
        FUN_004e1a9a(uVar2);
        _Memory = local_3e20;
        break;
      case 9:
        uVar2 = FUN_00585aa1(local_210);
        uVar2 = FUN_00489380(local_7a28,s_7001B66A333C22E38718DF61AEA549C3_00c672c8,uVar2);
        FUN_004e1a9a(uVar2);
        _Memory = local_6628;
        break;
      case 10:
        uVar2 = FUN_00585aa1(local_210);
        uVar2 = FUN_00489380(local_a230,s_7001B66A333C22E38718DF61AEA549C3_00c67248,uVar2);
        FUN_004e1a9a(uVar2);
        _Memory = local_8e30;
        break;
      case 0xb:
        uVar2 = FUN_00585aa1(local_210);
        uVar2 = FUN_00489380(local_ca38,s_7001B66A333C22E38718DF61AEA549C3_00c671c8,uVar2);
        FUN_004e1a9a(uVar2);
        _Memory = local_b638;
        break;
      default:
        uVar2 = FUN_00489380(local_f240,s_7001B66A333C22E38718DF61AEA549C3_00c67148,uVar2);
        FUN_004e1a9a(uVar2);
        _Memory = local_de40;
      }
      if (_Memory != (void *)0x0) {
LAB_00585e9d:
        _free(_Memory);
      }
switchD_00585ba5_caseD_0:
      piVar4 = piVar4 + 3;
      iVar3 = iVar3 + 1;
    } while (*piVar4 != 0);
    if ((0 < local_8) || (local_c != 0)) {
      return 0;
    }
  }
  return 1;
}

