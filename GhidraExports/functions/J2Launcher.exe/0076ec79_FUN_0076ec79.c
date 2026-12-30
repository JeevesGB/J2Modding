// FUN_0076ec79 at 0076ec79

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0076ec79(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *unaff_EBX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint local_8;
  
  iVar2 = unaff_EBX[2];
  if (unaff_EBX[1] == iVar2) {
    if (iVar2 == 0) {
      local_8 = 0x20;
    }
    else {
      local_8 = (uint)(iVar2 * 3) >> 1;
    }
    puVar1 = (undefined4 *)FUN_007635ad(local_8 << 2,s___crypto_bn_bn_ctx_c_00c84a48,0x152);
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    iVar2 = unaff_EBX[1];
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)*unaff_EBX;
      puVar4 = puVar1;
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    if (unaff_EBX[2] != 0) {
      FUN_0076374b(*unaff_EBX);
    }
    *unaff_EBX = (int)puVar1;
    unaff_EBX[2] = local_8;
  }
  *(undefined4 *)(*unaff_EBX + unaff_EBX[1] * 4) = param_1;
  unaff_EBX[1] = unaff_EBX[1] + 1;
  return 1;
}

