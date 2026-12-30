// FUN_004e2c7a at 004e2c7a

undefined4 __thiscall FUN_004e2c7a(void *this,int param_1)

{
  if (*(int *)(param_1 + 0x148) == 5) {
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal_opts");
  }
  else if (*(int *)(param_1 + 0x148) == 0xc) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal_opts");
    FUN_005520a0(0,0);
    (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c) + 0x58))
              ((int)(*(float *)((int)this + 0xc) * 255.0));
  }
  (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c) + 0x58))
            ((int)(*(float *)(*(int *)((int)this + 0x10) + 0x14c) * 255.0));
  (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c) + 0x2c))(0);
  FUN_004e13d4();
  return 1;
}

