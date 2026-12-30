// FUN_0076bc33 at 0076bc33

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0076bc33(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 local_54 [76];
  undefined4 uStack_8;
  
  uStack_8 = 0x76bc3e;
  puVar2 = local_54;
  if ((param_2 == 0) || (*(int *)(param_2 + 0x10) == 0)) {
    uVar4 = 4;
    pcVar3 = &DAT_00c7f3d0;
  }
  else {
    iVar1 = FUN_0076bc1c(puVar2,0x50,param_2);
    if (0x4f < iVar1) {
      puVar2 = (undefined1 *)FUN_007635ad(iVar1 + 1,s___crypto_asn1_a_object_c_00c80330,0xf4);
      if (puVar2 == (undefined1 *)0x0) {
        return -1;
      }
      FUN_0076bc1c(puVar2,iVar1 + 1,param_2);
    }
    if (0 < iVar1) {
      FUN_00761deb(param_1,puVar2,iVar1);
      if (puVar2 == local_54) {
        return iVar1;
      }
      FUN_0076374b(puVar2);
      return iVar1;
    }
    uVar4 = 9;
    pcVar3 = s_<INVALID>_00c8034c;
  }
  iVar1 = FUN_00761deb(param_1,pcVar3,uVar4);
  return iVar1;
}

