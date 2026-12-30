// FUN_00596140 at 00596140

undefined4 __thiscall FUN_00596140(void *this,int *param_1)

{
  char *pcVar1;
  
  if ((*(int *)((int)this + 0x10) != 0) && (*(int *)((int)this + 0x14) != 0)) {
    pcVar1 = (char *)(**(code **)(*param_1 + 4))();
    FUN_00595a50(*(int *)((int)this + 0xc),pcVar1);
    return 1;
  }
  return 0;
}

