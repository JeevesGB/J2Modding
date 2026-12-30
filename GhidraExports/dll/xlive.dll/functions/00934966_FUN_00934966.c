// FUN_00934966 at 00934966

undefined4 FUN_00934966(int *param_1)

{
  undefined4 *puVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (DAT_00ab60f8 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_00936e15(0xcc);
    *param_1 = (int)puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      uVar2 = 0xfffffff8;
    }
    else {
      *puVar3 = in_EAX;
      puVar3[0x29] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      puVar3[3] = 0x80;
      puVar3[4] = 0x80;
      puVar3[0x2c] = 0;
      puVar3[0x2d] = 0;
      puVar3[0x2e] = 0;
      puVar3[0x2a] = 0xe0;
      puVar3[0x2b] = 0xe0;
      *(undefined2 *)(puVar3 + 1) = 0;
      *(undefined2 *)((int)puVar3 + 6) = 0;
      *(undefined2 *)(puVar3 + 2) = 0;
      *(undefined2 *)((int)puVar3 + 10) = 0;
      puVar3[0x2f] = 0;
      puVar3[0x30] = 0;
      puVar3[0x31] = 0;
      puVar3[0x32] = 0;
      puVar3[0xd] = 0;
      puVar3[0xc] = puVar3 + 0x13;
      uVar2 = FUN_0093492f(&DAT_00457d98,1);
      puVar3[0x14] = uVar2;
      puVar3[0x13] = 0;
      FUN_0093492f(&DAT_00457da0,1);
      puVar1 = puVar3 + 0x21;
      puVar3[0x1a] = puVar1;
      *puVar1 = 0;
      puVar3[0x28] = puVar1;
      *(undefined2 *)(puVar3 + 0xb) = 1;
      puVar3[0x1b] = 0;
      puVar3[0x1d] = &DAT_00457d98;
      puVar3[0x22] = puVar3 + 0x1a;
      puVar3[0x24] = &DAT_00457d9c;
      puVar3[8] = 0;
      puVar3[9] = 0;
      puVar3[10] = 0;
      uVar2 = 0;
    }
  }
  else {
    *DAT_00ab60f8 = in_EAX;
    *param_1 = (int)DAT_00ab60f8;
    DAT_00ab60f8 = (undefined4 *)0x0;
    uVar2 = 0;
  }
  return uVar2;
}

