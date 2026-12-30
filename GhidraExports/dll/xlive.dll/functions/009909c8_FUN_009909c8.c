// FUN_009909c8 at 009909c8

void __thiscall FUN_009909c8(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0098f1cb();
  iVar2 = FUN_0098f1a6(*(undefined4 *)(param_1 + 0x74),uVar1);
  if (iVar2 == *(int *)(param_1 + 0xd8)) {
    *param_2 = *(undefined8 *)(param_1 + 0xe0);
    *param_3 = *(undefined8 *)(param_1 + 0xe8);
  }
  else if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_0098f17d(iVar2,param_2,param_3);
  }
  return;
}

