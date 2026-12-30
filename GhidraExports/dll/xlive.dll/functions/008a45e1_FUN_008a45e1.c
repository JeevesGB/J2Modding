// FUN_008a45e1 at 008a45e1

void __thiscall
FUN_008a45e1(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x830);
  uVar1 = FUN_008a362d(param_4);
  *(undefined4 *)(param_2 + 0xc) = uVar1;
  *(undefined4 *)(param_2 + 0x10) = param_5;
  *(undefined4 *)(param_2 + 0x14) = param_3;
  uVar2 = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  uVar1 = FUN_008a362d(0x127);
  FUN_009c9f7a(uVar1,uVar2);
  FUN_009ca065();
  return;
}

