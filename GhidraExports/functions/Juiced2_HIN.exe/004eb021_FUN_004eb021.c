// FUN_004eb021 at 004eb021

undefined4 __thiscall FUN_004eb021(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = DAT_007a08e8;
  *(undefined4 *)((int)this + 8) = 1;
  FUN_004cff20(*(int **)(iVar1 + 0x4c));
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xcc) + 0xa0) + 0xc4) = 0;
  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_main");
  FUN_005520a0(0,0);
  *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x4c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x178) = 0x3f800000;
  return 1;
}

