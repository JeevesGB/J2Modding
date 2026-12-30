// FUN_00953e2c at 00953e2c

void __thiscall FUN_00953e2c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00953e12();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x104) = param_2;
    *(undefined4 *)(param_1 + 0x108) = param_3;
    if (*(undefined4 **)(param_1 + 0x28) != (undefined4 *)0x0) {
      FUN_00953124(**(undefined4 **)(param_1 + 0x28),param_1 + 0x10c,param_1 + 0x110);
    }
    *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x40);
  }
  return;
}

