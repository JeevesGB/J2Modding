// FUN_006ae1c8 at 006ae1c8

undefined4 __fastcall FUN_006ae1c8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x30) + 0x10);
    if (iVar1 != 0x13) {
      if (iVar1 == 0x14) {
        *(undefined4 *)(param_1 + 0x10) = 0x14;
      }
      else if (iVar1 == 0x17) {
        if (*(int *)(param_1 + 0x38) == 1) {
          FUN_006a9f13(param_1,-0x18c);
          *(undefined4 *)(param_1 + 0x30) = 0;
          *(undefined4 *)(param_1 + 0x10) = 0x17;
        }
        else {
          FUN_006a9f13(param_1,-0x18c);
          *(undefined4 *)(param_1 + 0x10) = 0x18;
        }
      }
    }
    return 0;
  }
  *(undefined4 *)(param_1 + 0x10) = 1;
  uVar2 = FUN_006a9f13(param_1,-0x18d);
  return uVar2;
}

