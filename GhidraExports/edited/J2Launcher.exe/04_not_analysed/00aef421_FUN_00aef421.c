// FUN_00aef421 at 00aef421

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint __fastcall FUN_00aef421(int param_1)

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
  uVar3 = FUN_006089fe();
  uVar4 = uVar3;
  do {
    iVar1 = param_1;
    param_1 = iVar1 + 1;
    if (0x1f < param_1) {
      return uVar4 & 0xffffff00;
    }
    uVar4 = 1 << ((byte)param_1 & 0x1f);
    if ((uVar3 & uVar4) == 0) {
LAB_00aef479:
      bVar2 = false;
    }
    else {
      uVar5 = FUN_00aef3d7(local_140c,&PTR_DAT_0041a628,iVar1 + 0x42);
      local_8 = local_8 | 1;
      uVar4 = FUN_00614986(uVar5);
      if (uVar4 != 5) goto LAB_00aef479;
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

