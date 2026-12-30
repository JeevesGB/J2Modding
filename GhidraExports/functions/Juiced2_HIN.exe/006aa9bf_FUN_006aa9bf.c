// FUN_006aa9bf at 006aa9bf

void __thiscall FUN_006aa9bf(void *this,void *param_1,uint param_2,int param_3)

{
  if (param_3 == 0) {
    FUN_006aa8f0(this,param_2,0);
    FUN_006aa5ed(this,param_1,param_2 & 0xffff);
  }
  else {
    FUN_006aa66d(this,param_1,param_2 & 0xffff);
    FUN_006aa8f0(this,param_2,param_3);
  }
  return;
}

