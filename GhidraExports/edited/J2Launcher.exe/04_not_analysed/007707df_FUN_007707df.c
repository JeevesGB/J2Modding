// FUN_007707df at 007707df

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007707df(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  
  uStack_8 = 0x7707ea;
  param_1[1] = 2;
  if (*param_1 < 5) {
    if (param_1[2] != 0) {
      FUN_0076374b(param_1[2]);
    }
    puVar1 = (undefined4 *)FUN_007635ad(5,s___crypto_asn1_a_int_c_00c84ac4,0x15c);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      *(undefined1 *)(puVar1 + 1) = 0;
    }
  }
  iVar3 = 0;
  if (param_1[2] == 0) {
    FUN_00762a94(0xd,0x76,0x41,s___crypto_asn1_a_int_c_00c84ac4,0x161);
    uVar2 = 0;
  }
  else {
    if (param_2 < 0) {
      param_2 = -param_2;
      param_1[1] = 0x102;
    }
    uVar4 = 0;
    do {
      if (param_2 == 0) break;
      auStack_c[uVar4] = (char)param_2;
      param_2 = param_2 >> 8;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 4);
    while (-1 < (int)(uVar4 - 1)) {
      *(undefined1 *)(iVar3 + param_1[2]) = (&stack0xfffffff3)[uVar4];
      iVar3 = iVar3 + 1;
      uVar4 = uVar4 - 1;
    }
    *param_1 = iVar3;
    uVar2 = 1;
  }
  return uVar2;
}

