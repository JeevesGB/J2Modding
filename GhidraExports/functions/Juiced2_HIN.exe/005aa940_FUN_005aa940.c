// FUN_005aa940 at 005aa940

undefined4 __thiscall FUN_005aa940(void *this,int *param_1)

{
  char *_Source;
  
  _Source = (char *)(**(code **)(*param_1 + 4))();
  _strncpy((char *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0x1d8),_Source,0x20);
  return 1;
}

