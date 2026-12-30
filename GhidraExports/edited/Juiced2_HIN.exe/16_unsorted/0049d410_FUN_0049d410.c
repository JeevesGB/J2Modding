// FUN_0049d410 at 0049d410

int FUN_0049d410(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  iVar1 = param_2;
  FUN_0040c639();
  puVar4 = (undefined1 *)(param_2 + 0x151);
  puVar3 = (undefined1 *)(param_1 + 0x153);
  iVar2 = param_2 - param_1;
  param_2 = 4;
  do {
    *puVar3 = puVar3[iVar2];
    puVar3[-1] = puVar4[1];
    puVar3[-2] = *puVar4;
    puVar3[-3] = puVar4[-1];
    puVar4 = puVar4 + 4;
    puVar3 = puVar3 + 4;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(iVar1 + 0x160);
  *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(iVar1 + 0x164);
  *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(iVar1 + 0x168);
  *(undefined4 *)(param_1 + 0x16c) = *(undefined4 *)(iVar1 + 0x16c);
  *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)(iVar1 + 0x170);
  *(undefined4 *)(param_1 + 0x174) = *(undefined4 *)(iVar1 + 0x174);
  *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(iVar1 + 0x178);
  *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(iVar1 + 0x17c);
  *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(iVar1 + 0x180);
  *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(iVar1 + 0x184);
  *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(iVar1 + 0x18c);
  *(undefined4 *)(param_1 + 400) = *(undefined4 *)(iVar1 + 400);
  *(undefined4 *)(param_1 + 0x194) = *(undefined4 *)(iVar1 + 0x194);
  *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(iVar1 + 0x198);
  *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(iVar1 + 0x19c);
  *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(iVar1 + 0x188);
  *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(iVar1 + 0x1a0);
  *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(iVar1 + 0x1a4);
  return param_1;
}

