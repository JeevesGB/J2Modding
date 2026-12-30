// FUN_004f9b8e at 004f9b8e

undefined4 __thiscall FUN_004f9b8e(void *this,int *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  pcVar3 = pcVar2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (99 < (uint)((int)pcVar3 - (int)(pcVar2 + 1))) {
    FUN_004320d2();
  }
  FUN_00570060((char *)((int)this + 4),pcVar2);
  __strupr((char *)((int)this + 4));
  return 1;
}

