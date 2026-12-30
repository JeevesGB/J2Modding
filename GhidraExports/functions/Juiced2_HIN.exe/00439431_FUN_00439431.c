// FUN_00439431 at 00439431

undefined4 __fastcall FUN_00439431(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0xc) = 100;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 1;
  uVar1 = FUN_0056a1a0("SPEEDO_TEXT",0);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  uVar1 = FUN_0056a1a0("REVOMETER",0);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  return 1;
}

