// FUN_00762a94 at 00762a94

void FUN_00762a94(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_007626f4();
  iVar3 = (*(int *)(iVar2 + 0x184) + 1) % 0x10;
  iVar1 = *(int *)(iVar2 + 0x188);
  *(int *)(iVar2 + 0x184) = iVar3;
  if (iVar3 == iVar1) {
    *(int *)(iVar2 + 0x188) = (iVar1 + 1) % 0x10;
  }
  *(undefined4 *)(iVar2 + 4 + iVar3 * 4) = 0;
  *(uint *)(iVar2 + 0x44 + *(int *)(iVar2 + 0x184) * 4) =
       (param_2 & 0xfff) << 0xc | param_1 << 0x18 | param_3 & 0xfff;
  *(undefined4 *)(iVar2 + 0x104 + *(int *)(iVar2 + 0x184) * 4) = param_4;
  *(undefined4 *)(iVar2 + 0x144 + *(int *)(iVar2 + 0x184) * 4) = param_5;
  iVar1 = *(int *)(iVar2 + 0x84 + *(int *)(iVar2 + 0x184) * 4);
  if ((iVar1 != 0) && ((*(byte *)(iVar2 + 0xc4 + *(int *)(iVar2 + 0x184) * 4) & 1) != 0)) {
    FUN_0076374b(iVar1);
    *(undefined4 *)(iVar2 + 0x84 + *(int *)(iVar2 + 0x184) * 4) = 0;
  }
  *(undefined4 *)(iVar2 + 0xc4 + *(int *)(iVar2 + 0x184) * 4) = 0;
  return;
}

