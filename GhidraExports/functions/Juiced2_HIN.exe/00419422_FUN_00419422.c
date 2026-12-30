// FUN_00419422 at 00419422

void __thiscall FUN_00419422(void *this,int *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  *(undefined1 *)((int)this + 0x38) = 0;
  pcVar3 = *(char **)((int)this + 0xc);
  if (pcVar3 != (char *)0x0) {
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
  }
  pcVar3 = (char *)(**(code **)(*param_1 + 4))();
  FUN_0040cb25(pcVar3);
  __security_check_cookie(uVar2 ^ (uint)&stack0xfffffffc);
  return;
}

