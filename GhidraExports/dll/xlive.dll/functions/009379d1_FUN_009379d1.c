// FUN_009379d1 at 009379d1

void FUN_009379d1(undefined2 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined2 *unaff_EBX;
  
  FUN_0090f5b7(0x26);
  FUN_00949419();
  *unaff_EBX = param_1;
  *(undefined4 *)(unaff_EBX + 2) = param_2;
  *(undefined1 *)(unaff_EBX + 4) = param_3;
  return;
}

