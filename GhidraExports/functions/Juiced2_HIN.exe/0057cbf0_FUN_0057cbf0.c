// FUN_0057cbf0 at 0057cbf0

void __fastcall FUN_0057cbf0(undefined4 param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)param_2[0x45];
  *puVar2 = 0xfffffffd;
  uVar3 = param_2[0x46] - 0x10 & 0x7fffffff;
  puVar2[1] = uVar3;
  *(uint *)(uVar3 + 8 + (int)puVar2) = uVar3;
  *(undefined4 *)((puVar2[1] & 0x7fffffff) + 0xc + (int)puVar2) = 0xfffffffe;
  puVar1 = (uint *)((puVar2[1] & 0x7fffffff) + 0xc + (int)puVar2);
  *puVar1 = *puVar1 | 0x80000000;
  param_2[0x40] = param_2[0x46] + -0x10;
  param_2[0x41] = 0;
  param_2[0x42] = 0;
  param_2[0x43] = 0;
  param_2[0x44] = 0;
  for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
    *param_2 = 0;
    param_2 = param_2 + 1;
  }
  FUN_0057ca10();
  return;
}

