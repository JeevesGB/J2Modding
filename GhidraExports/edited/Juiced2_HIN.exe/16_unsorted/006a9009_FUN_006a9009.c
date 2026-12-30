// FUN_006a9009 at 006a9009

undefined4 * __cdecl FUN_006a9009(undefined4 *param_1)

{
  bool bVar1;
  void *pvVar2;
  undefined3 extraout_var;
  undefined4 *puVar3;
  undefined4 *this;
  int iVar4;
  
  if (DAT_00796ba0 != (undefined4 *)0x0) {
    FUN_006a9f13((int)DAT_00796ba0,-199);
    return DAT_00796ba0;
  }
  FUN_006abd07();
  pvVar2 = _malloc(0x11c);
  if (pvVar2 == (void *)0x0) {
    DAT_00796ba0 = (undefined4 *)0x0;
  }
  else {
    DAT_00796ba0 = FUN_006a8df6(pvVar2,param_1);
  }
  bVar1 = FUN_006abe42((int)(DAT_00796ba0 + 0x12));
  if (CONCAT31(extraout_var,bVar1) == 0) {
    return DAT_00796ba0;
  }
  if ((DAT_00796ba0 != (undefined4 *)0x0) && (DAT_00796ba0[4] != 0)) {
    pvVar2 = _malloc(0x1c);
    if (pvVar2 == (void *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = FUN_006acfc5(pvVar2,PTR_s_locate_madserver_net_00765010,1);
    }
    if (puVar3 == (undefined4 *)0x0) {
      DAT_00796ba0[4] = 0;
    }
    else {
      this = _malloc(0x10);
      if (this == (undefined4 *)0x0) {
        this = (undefined4 *)0x0;
      }
      else {
        *this = 0;
        this[1] = 0;
        this[2] = 0;
        this[3] = 0;
      }
      if (this != (undefined4 *)0x0) {
        pvVar2 = _malloc(0xc);
        if (pvVar2 == (void *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_006ac6d5(pvVar2,puVar3);
        }
        FUN_006a9fc6(this,iVar4);
        iVar4 = FUN_006aacb1();
        if ((iVar4 != 0) &&
           (puVar3 = FUN_006ab35f((int)(DAT_00796ba0 + 0x2d),this), puVar3 != (undefined4 *)0x0))
        goto LAB_006a9120;
      }
      DAT_00796ba0[4] = 0;
    }
  }
LAB_006a9120:
  FUN_006abe55((int)(DAT_00796ba0 + 0x12));
  return DAT_00796ba0;
}

