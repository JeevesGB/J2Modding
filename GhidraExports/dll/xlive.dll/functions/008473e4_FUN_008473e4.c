// FUN_008473e4 at 008473e4

undefined4 __thiscall
FUN_008473e4(int param_1,undefined4 *param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,char *param_8,
            undefined1 param_9,undefined4 param_10,undefined4 param_11)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_1 + 0x380);
  *(undefined4 **)(param_1 + 0x380) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_1 + 900);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 900);
  }
  if (*param_8 != '\0') {
    if (*(int *)(param_8 + 4) == 0) {
      return 0x80500024;
    }
    if (*(int *)(param_8 + 0xc) == 0) {
      return 0x80500020;
    }
    FUN_00845cec(*(int *)(param_8 + 0xc));
    FUN_00847087(*(undefined4 *)(param_8 + 4));
  }
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)param_8;
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_8 + 4);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_8 + 8);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_8 + 0xc);
  *(undefined4 *)(param_1 + 0x24c) = param_4;
  *(undefined4 *)(param_1 + 0x250) = param_5;
  *(undefined4 *)(param_1 + 0x254) = param_6;
  *(undefined4 *)(param_1 + 600) = param_7;
  *(undefined2 *)(param_1 + 0x248) = param_3;
  *(undefined1 *)(param_1 + 0x25c) = param_9;
  *(undefined4 *)(param_1 + 0x260) = param_10;
  *(undefined4 *)(param_1 + 0x264) = param_11;
  *(undefined1 *)(param_1 + 0x268) = 0;
  uVar2 = (**(code **)(**(int **)(param_1 + 0x380) + 0x10))(param_3);
  sprintf_s((char *)(param_1 + 0x48),0x200,"%hs:%d",uVar2);
  return 0;
}

