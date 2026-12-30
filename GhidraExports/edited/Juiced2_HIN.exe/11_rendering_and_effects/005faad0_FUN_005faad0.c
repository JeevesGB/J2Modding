// FUN_005faad0 at 005faad0

void __thiscall FUN_005faad0(void *this,int *param_1,int *param_2)

{
  float in_XMM0_Da;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if ((DAT_0078105c != 0) && (FUN_00573210(), in_XMM0_Da < 20.0)) {
    return;
  }
  local_18 = 0.0;
  local_20 = 0.0;
  FUN_00606940(&local_18,&local_20,*param_2);
  local_10 = local_20 - 1.0;
  local_c = local_1c - 1.0;
  local_20 = local_18 + 1.0;
  local_1c = local_14 + 1.0;
  FUN_005ff2a0((void *)((int)this + 0x54),*param_1,&local_20,&local_10);
  return;
}

