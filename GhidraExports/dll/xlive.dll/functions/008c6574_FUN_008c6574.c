// FUN_008c6574 at 008c6574

undefined4 __thiscall
FUN_008c6574(int param_1,int param_2,undefined4 param_3,uint param_4,undefined2 param_5)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x968) = param_3;
  *(uint *)(param_1 + 0x960) = param_4;
  *(undefined4 *)(param_1 + 0x964) = 0;
  *(undefined2 *)(param_1 + 0x1614) = param_5;
  if ((param_2 == 0) && (param_4 < 0x28)) {
    uVar1 = 0x80004005;
  }
  else {
    *(undefined4 *)(param_1 + 0x96c) = 0;
    *(undefined4 *)(param_1 + 0x970) = 0;
    *(undefined4 *)(param_1 + 0x974) = 0;
    *(undefined4 *)(param_1 + 0x978) = 0;
    *(undefined4 *)(param_1 + 0x97c) = 0;
    memset((void *)(param_1 + 0x990),0,0xc80);
    *(undefined4 *)(param_1 + 0x1610) = 0;
    *(undefined4 *)(param_1 + 0x980) = 0;
    uVar1 = 0;
  }
  return uVar1;
}

