// FUN_004c8b5f at 004c8b5f

void FUN_004c8b5f(uint param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined2 *puVar6;
  int iVar7;
  
  uVar3 = param_1;
  iVar7 = 1;
  FUN_00463cd4(*param_2);
  FUN_0046b3cd(iVar7);
  FUN_00570060(*(char **)(param_1 + 0x2544),(char *)(param_2 + 1));
  FUN_00458177(param_2 + 0x11);
  param_1 = 0;
  puVar4 = param_2 + 0x23;
  do {
    if ((*puVar4 & 3) == 0) {
      iVar7 = -1;
      uVar5 = 0;
    }
    else {
      iVar7 = (int)*puVar4 >> 7;
      uVar5 = (int)(*puVar4 << 0x19) >> 0x1b;
    }
    FUN_0046cb47(uVar5,iVar7);
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  } while (param_1 < 3);
  param_1 = 0;
  puVar4 = param_2 + 0x26;
  do {
    FUN_0046b20a((void *)((int)(*puVar4 << 0xf) >> 0x18),uVar3,(int)(*puVar4 << 0x17) >> 0x1d);
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  } while (param_1 < 0x13);
  uVar5 = param_2[0x39];
  uVar1 = param_2[0x3a];
  uVar2 = param_2[0x3b];
  *(uint *)(uVar3 + 0xb0) = param_2[0x3c];
  *(uint *)(uVar3 + 0xa8) = uVar1;
  *(uint *)(uVar3 + 0xa4) = uVar5;
  *(uint *)(uVar3 + 0xac) = uVar2;
  uVar5 = param_2[0x3d];
  uVar1 = param_2[0x3e];
  uVar2 = param_2[0x3f];
  *(uint *)(uVar3 + 0xc0) = param_2[0x40];
  *(uint *)(uVar3 + 0xb8) = uVar1;
  *(uint *)(uVar3 + 0xb4) = uVar5;
  *(uint *)(uVar3 + 0xbc) = uVar2;
  if (param_3 == 0) {
    *(uint *)(uVar3 + 0x251c) = *(uint *)(uVar3 + 0x251c) & 0xfffffffe;
  }
  else {
    FUN_004c88d7((int)(param_2 + 0x41));
  }
  FUN_004320d2();
  FUN_00458157(extraout_ECX,(char *)(param_2 + 0x6be));
  *(uint *)(uVar3 + 0xd0) = param_2[0x6c1];
  FUN_0046d66e(extraout_ECX_00,(int)(param_2 + 0x6c2));
  *(uint *)(uVar3 + 0xb4c) = param_2[0x95d];
  *(uint *)(uVar3 + 0x2540) = param_2[0x95e];
  puVar6 = (undefined2 *)(uVar3 + 0x2548);
  puVar4 = param_2 + 0x95f;
  iVar7 = 0x1f;
  do {
    *puVar6 = (short)*puVar4;
    puVar4 = (uint *)((int)puVar4 + 2);
    puVar6 = puVar6 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  *(undefined1 *)(uVar3 + 0x258b) = *(undefined1 *)((int)param_2 + 0x25bf);
  *(undefined1 *)(uVar3 + 0x258a) = *(undefined1 *)((int)param_2 + 0x25be);
  *(undefined1 *)(uVar3 + 0x2589) = *(undefined1 *)((int)param_2 + 0x25bd);
  *(char *)(uVar3 + 0x2588) = (char)param_2[0x96f];
  *(uint *)(uVar3 + 0x25c4) =
       *(uint *)(uVar3 + 0x25c4) ^ (param_2[0x970] * 2 ^ *(uint *)(uVar3 + 0x25c4)) & 2;
  *(uint *)(uVar3 + 0x258c) = param_2[0x971];
  *(uint *)(uVar3 + 0x2590) = param_2[0x972];
  *(uint *)(uVar3 + 0x2594) = param_2[0x973];
  *(uint *)(uVar3 + 0x2598) = param_2[0x974];
  *(uint *)(uVar3 + 0x25ac) = param_2[0x975];
  *(uint *)(uVar3 + 0x25b4) = param_2[0x976];
  *(uint *)(uVar3 + 0x25c4) =
       *(uint *)(uVar3 + 0x25c4) ^ (param_2[0x977] ^ *(uint *)(uVar3 + 0x25c4)) & 1;
  *(uint *)(uVar3 + 0x25bc) = param_2[0x978];
  *(uint *)(uVar3 + 0x25c0) = param_2[0x979];
  return;
}

