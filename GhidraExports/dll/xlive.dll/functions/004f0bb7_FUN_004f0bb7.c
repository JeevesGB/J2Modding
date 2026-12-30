// FUN_004f0bb7 at 004f0bb7

undefined4 __thiscall
FUN_004f0bb7(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 < 0x12) {
    iVar2 = param_2 * 0xc + param_1;
    *(undefined4 *)(iVar2 + 100) = param_3;
    *(undefined4 *)(iVar2 + 0x68) = param_4;
    *(undefined4 *)((param_2 + 9) * 0xc + param_1) = param_5;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

