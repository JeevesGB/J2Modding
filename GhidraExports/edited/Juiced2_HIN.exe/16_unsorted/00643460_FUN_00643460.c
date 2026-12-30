// FUN_00643460 at 00643460

void __thiscall FUN_00643460(void *this,char *param_1,rsize_t param_2)

{
  (**(code **)(**(int **)((int)this + 0x14) + 0x24))(param_1,param_2);
  _strcat_s(param_1,param_2,"\\");
  _strcat_s(param_1,param_2,(char *)((int)this + 0x38));
  return;
}

