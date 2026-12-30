// FUN_005340f0 at 005340f0

undefined4 __thiscall FUN_005340f0(void *this,int *param_1)

{
  char *_Source;
  size_t _Count;
  
  _Count = 0x10;
  _Source = (char *)(**(code **)(*param_1 + 4))();
  _strncpy((char *)((int)this + 0x20),_Source,_Count);
  return 1;
}

