// FUN_0076a146 at 0076a146

undefined4 FUN_0076a146(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0076a04b();
  if (iVar1 != 0) {
    FUN_00769f3f(3);
    puVar2 = (undefined4 *)FUN_007635ad(0x18,s___crypto_mem_dbg_c_00c80084,0x156);
    if (puVar2 != (undefined4 *)0x0) {
      if ((DAT_00a2f76c == 0) &&
         (DAT_00a2f76c = FUN_00769acc(&LAB_0076a0b3,&LAB_0076a09f), DAT_00a2f76c == 0)) {
        FUN_0076374b(puVar2);
      }
      else {
        uVar3 = FUN_0076618e();
        puVar2[4] = 0;
        *puVar2 = uVar3;
        puVar2[1] = param_2;
        puVar2[2] = param_3;
        iVar1 = DAT_00a2f76c;
        puVar2[3] = param_1;
        puVar2[5] = 1;
        iVar1 = FUN_00769b8a(iVar1,puVar2);
        if (iVar1 != 0) {
          puVar2[4] = iVar1;
        }
      }
    }
    FUN_00769f3f(2);
    return 0;
  }
  return 0;
}

