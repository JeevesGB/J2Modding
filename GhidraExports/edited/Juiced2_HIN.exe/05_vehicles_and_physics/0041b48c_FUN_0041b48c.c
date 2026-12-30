// FUN_0041b48c at 0041b48c

void __thiscall FUN_0041b48c(void *this,int param_1)

{
  int iVar1;
  int *unaff_EDI;
  undefined4 uVar2;
  
  uVar2 = 0xff4eacd4;
  iVar1 = *(int *)(*(int *)(param_1 + 0x1a8) + 0x1004);
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  FUN_005a7ba0(L"Engine Speed",*(undefined4 *)(iVar1 + 0x144),uVar2);
  FUN_005a8290(*unaff_EDI);
  if (this != (void *)0x0) {
    FUN_0056f0d0();
  }
  FUN_0056f0d0();
  FUN_005a7ba0(L"Engine Torque",0x447a0000,0xffffff00);
  FUN_005a8290(*unaff_EDI);
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  FUN_005a7ba0(L"Clutch",0x3f800000,0xff00ff00);
  FUN_005a8290(*unaff_EDI);
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  FUN_005a7ba0(L"Velocity X",DAT_007967f8,0xff3030ff);
  FUN_005a8290(*unaff_EDI);
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  FUN_005a7ba0(L"Velocity Z",DAT_007967f8,0xffff00ff);
  FUN_005a8290(*unaff_EDI);
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  return;
}

