// FUN_0055d320 at 0055d320

undefined4 __thiscall FUN_0055d320(void *this,int *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  if (pcVar1 != (char *)0x0) {
    FUN_00548bf0(pcVar1);
    return 1;
  }
  *(undefined1 *)(*(int *)((int)this + 0xc) + 0x140) = 0xff;
  return 1;
}

