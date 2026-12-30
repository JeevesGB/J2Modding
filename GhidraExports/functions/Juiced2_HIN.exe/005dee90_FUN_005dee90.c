// FUN_005dee90 at 005dee90

undefined4 __thiscall FUN_005dee90(void *this,int *param_1)

{
  *(uint *)((int)this + 8) = *(uint *)*param_1 & 0x3fffffff;
  *param_1 = *param_1 + 4;
  return 1;
}

