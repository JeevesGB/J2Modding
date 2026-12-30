// FUN_007626f4 at 007626f4

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 * FUN_007626f4(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_190 [98];
  undefined4 uStack_8;
  
  uStack_8 = 0x762701;
  FUN_007621ef();
  uVar1 = FUN_0076618e();
  local_190[0] = uVar1;
  puVar2 = (undefined4 *)(**(code **)(DAT_00a2f6fc + 0x1c))(local_190);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_007635ad(0x18c,s___crypto_err_err_c_00c7e180,0x3f4);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[0x61] = 0;
      puVar2[0x62] = 0;
      *puVar2 = uVar1;
      puVar3 = puVar2 + 0x31;
      iVar4 = 0x10;
      do {
        puVar3[-0x10] = 0;
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      iVar4 = (**(code **)(DAT_00a2f6fc + 0x20))(puVar2);
      puVar3 = (undefined4 *)(**(code **)(DAT_00a2f6fc + 0x1c))(puVar2);
      if (puVar3 == puVar2) {
        if (iVar4 == 0) {
          return puVar2;
        }
        FUN_0076257e();
        return puVar2;
      }
      FUN_0076257e();
    }
    puVar2 = (undefined4 *)&DAT_00a2f570;
  }
  return puVar2;
}

