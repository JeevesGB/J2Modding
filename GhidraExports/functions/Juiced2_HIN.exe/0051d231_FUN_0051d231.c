// FUN_0051d231 at 0051d231

undefined4 __thiscall FUN_0051d231(void *this,int *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  *(undefined4 *)((int)this + 0x110) = 0;
  *(undefined1 *)((int)this + 0xec) = 0;
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  pcVar3 = (char *)((int)this + 4);
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *pcVar3 = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  return 1;
}

