// FUN_004edc72 at 004edc72

undefined4 __fastcall FUN_004edc72(int param_1)

{
  uint *puVar1;
  int iVar2;
  int extraout_EDX;
  int extraout_EDX_00;
  
  iVar2 = FUN_0056a1a0("menu",0);
  FUN_00553e80(iVar2);
  FUN_0054c3d0(param_1);
  iVar2 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  if (iVar2 != 0) {
    FUN_00479f88(*(void **)(iVar2 + 0x214),0,0);
    FUN_00479fef(*(int *)(iVar2 + 0x214),0,0);
    FUN_0047a025(*(int *)(iVar2 + 0x214),extraout_EDX,0);
    FUN_00479fbb(*(int *)(iVar2 + 0x214),extraout_EDX_00,0);
    puVar1 = (uint *)(*(int *)(iVar2 + 0x214) + 0xb18);
    *puVar1 = *puVar1 & 0xffffffef;
  }
  return 1;
}

