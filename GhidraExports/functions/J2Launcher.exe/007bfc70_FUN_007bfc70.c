// FUN_007bfc70 at 007bfc70

void FUN_007bfc70(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_0076632a(5,0x10,s___ssl_ssl_ciph_c_00c8b498,0x10f);
  if (DAT_00a310f8 == 0) {
    FUN_0076632a(6,0x10,s___ssl_ssl_ciph_c_00c8b498,0x112);
    FUN_0076632a(9,0x10,s___ssl_ssl_ciph_c_00c8b498,0x113);
    if (DAT_00a310f8 == 0) {
      FUN_00769f3f(3);
      DAT_00a310f8 = FUN_00765cff(&LAB_007787f2);
      if ((DAT_00a310f8 != 0) &&
         (puVar2 = (undefined4 *)FUN_007635ad(0xc,s___ssl_ssl_ciph_c_00c8b498,0x11e),
         puVar2 != (undefined4 *)0x0)) {
        piVar3 = (int *)FUN_00832fa9();
        puVar2[2] = piVar3;
        if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
          *puVar2 = 1;
          iVar1 = DAT_00a310f8;
          puVar2[1] = piVar3[1];
          FUN_00765e2c(iVar1,puVar2);
        }
        else {
          FUN_0076374b(puVar2);
        }
      }
      FUN_00769f3f(2);
    }
    uVar5 = 0x132;
    uVar4 = 10;
  }
  else {
    uVar5 = 0x134;
    uVar4 = 6;
  }
  FUN_0076632a(uVar4,0x10,s___ssl_ssl_ciph_c_00c8b498,uVar5);
  return;
}

