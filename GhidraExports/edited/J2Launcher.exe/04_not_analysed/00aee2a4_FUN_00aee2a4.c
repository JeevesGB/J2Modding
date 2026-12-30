// FUN_00aee2a4 at 00aee2a4

int __thiscall FUN_00aee2a4(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  
  cVar1 = FUN_00aee506(param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_00aee480((undefined4 *)(param_1 + 0x10),0x10000);
    if (cVar1 != '\0') {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x10);
      goto LAB_00aee2fd;
    }
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 8) + 1;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0x22;
  uVar2 = FUN_0049d16d(unaff_EDI,unaff_ESI);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 4);
LAB_00aee2fd:
  return param_1 + 0x10;
}

