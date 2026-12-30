// FUN_006aac01 at 006aac01

void __thiscall FUN_006aac01(void *this,char *param_1,int param_2)

{
  size_t sVar1;
  
  sVar1 = 0;
  if (param_1 != (char *)0x0) {
    sVar1 = _strlen(param_1);
  }
  if (param_2 == 0) {
    FUN_006aa8f0(this,sVar1,0);
    FUN_006aa5ed(this,param_1,sVar1 & 0xffff);
  }
  else {
    FUN_006aa66d(this,param_1,sVar1 & 0xffff);
    FUN_006aa8f0(this,sVar1,param_2);
  }
  return;
}

