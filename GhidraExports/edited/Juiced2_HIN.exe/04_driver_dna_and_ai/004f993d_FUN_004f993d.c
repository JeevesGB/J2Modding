// FUN_004f993d at 004f993d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004f993d(undefined4 param_1)

{
  undefined4 extraout_ECX;
  
  if (*(int *)(DAT_007a08e8 + 0x68) != 0) {
    FUN_004022c6(param_1,1);
  }
  FUN_00408e32(4);
  if (*(int *)(DAT_007a08e8 + 0x78) != 0) {
    (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x78) + 0x28) + 0x44))(1,_DAT_0077883c);
    (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x78) + 0x28) + 0x44))(0xf,_DAT_00778854);
    (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x78) + 0x28) + 0x44))(0xb,_DAT_00778844);
    (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x78) + 0x28) + 0x44))(0xc,_DAT_00778848);
    FUN_004044da(*(float *)(*(int *)(DAT_007a08e8 + 0x370) + 0x5c));
  }
  FUN_005206b3();
  FUN_004f5cbc((int *)(DAT_007992b0 + 4));
  if (*(int *)(DAT_007992a8 + 0x1c) != 1) {
    FUN_0051cde9();
    **(undefined4 **)(DAT_007992bc + 0x44) = 0x40800000;
  }
  FUN_004201cc(*(undefined4 **)(DAT_007a08e8 + 0x48));
  if (*(int *)(DAT_007a08e8 + 0x68) != 0) {
    FUN_004022c6(extraout_ECX,0);
    return;
  }
  return;
}

