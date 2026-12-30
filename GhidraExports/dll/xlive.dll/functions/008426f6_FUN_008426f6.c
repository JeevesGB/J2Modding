// FUN_008426f6 at 008426f6

undefined4 __thiscall FUN_008426f6(int param_1,undefined4 param_2,char *param_3,undefined2 param_4)

{
  strcpy_s((char *)(param_1 + 0x10),0x20,param_3);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined2 *)(param_1 + 0x34) = param_4;
  *(undefined1 *)(param_1 + 0x36) = 1;
  FUN_008425c3(param_2);
  return 0;
}

