// FUN_005aa290 at 005aa290

undefined4 __thiscall FUN_005aa290(void *this,int *param_1)

{
  char *_Source;
  
  _Source = (char *)(**(code **)(*param_1 + 4))();
  _strncpy((char *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0xfc),_Source,0x20);
  return 1;
}

