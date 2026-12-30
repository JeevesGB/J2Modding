// FUN_00553b08 at 00553b08

void __fastcall FUN_00553b08(int param_1)

{
  undefined4 uVar1;
  
  memset((void *)(param_1 + 0x1c),0,0xa28);
  *(undefined4 *)(param_1 + 0xa4c) = 0;
  *(undefined4 *)(param_1 + 0xa48) = 0;
  *(undefined1 *)(param_1 + 0xa45) = 0xff;
  *(undefined1 *)(param_1 + 0xa44) = 0xff;
  *(undefined4 *)(param_1 + 0xa74) = 0;
  *(undefined4 *)(param_1 + 0xa50) = 0;
  *(undefined4 *)(param_1 + 0xa54) = 0;
  *(undefined4 *)(param_1 + 0xa58) = 5000;
  *(undefined4 *)(param_1 + 0xa5c) = 0x32;
  *(undefined4 *)(param_1 + 0xa60) = 0;
  *(undefined4 *)(param_1 + 0xa64) = 0;
  uVar1 = FUN_0096e3d6();
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  return;
}

