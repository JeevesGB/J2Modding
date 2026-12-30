// FUN_00584c5f at 00584c5f

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint __fastcall FUN_00584c5f(int param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint extraout_EAX;
  undefined1 local_140c [5120];
  void *local_c;
  uint local_8;
  
  local_8 = 0;
  uVar3 = (*DAT_00cc76ee)();
  uVar4 = uVar3;
  do {
    iVar1 = param_1;
    param_1 = iVar1 + 1;
    if (0x1f < param_1) {
      return uVar4 & 0xffffff00;
    }
    uVar4 = 1 << ((byte)param_1 & 0x1f);
    if ((uVar3 & uVar4) == 0) {
LAB_00584cb7:
      bVar2 = false;
    }
    else {
      uVar5 = FUN_00489380(local_140c,&DAT_00c66b64,iVar1 + 0x42);
      local_8 = local_8 | 1;
      uVar4 = (*DAT_00cc75ca)(uVar5);
      if (uVar4 != 5) goto LAB_00584cb7;
      bVar2 = true;
    }
    if (((local_8 & 1) != 0) && (local_8 = local_8 & 0xfffffffe, local_c != (void *)0x0)) {
      _free(local_c);
      uVar4 = extraout_EAX;
    }
    if (bVar2) {
      return iVar1 + 0x42;
    }
  } while( true );
}

