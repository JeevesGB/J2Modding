// FUN_0095f5a4 at 0095f5a4

undefined4 __thiscall FUN_0095f5a4(int *param_1,int param_2)

{
  int iVar1;
  undefined4 local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  if ((*(int *)(param_2 + 4) == 0xf) && (**(int **)(param_2 + 0x10) == *param_1)) {
    FUN_00938ce7(*param_1,&local_c);
    if (local_c != 0) {
      FUN_00938d27(*param_1,&local_8);
      if (local_8 != 0) {
        iVar1 = FUN_0093843e(local_8);
        local_10 = (uint)(((byte)*(undefined4 *)(iVar1 + 0x38) & 1) == 1);
        if ((local_10 != 0) || (param_1[1] == 0)) {
          FUN_00938bf4(1);
          FUN_00938cbc(local_8);
          FUN_00938da7(*param_1,&local_14);
          FUN_00938e27(local_c,local_8,*param_1,local_14);
          FUN_00938bf4(0);
          FUN_0095bbdb(local_8);
        }
        *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) & 0xfffffffd;
        if (local_10 == 0) {
          FUN_0095bbdb(local_8);
          FUN_0093a589(local_8,param_1[2],param_1[1]);
        }
        FUN_00945542(*param_1);
      }
    }
    *(undefined4 *)(param_2 + 8) = 1;
  }
  return 0;
}

