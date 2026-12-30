// FUN_004d31d9 at 004d31d9

undefined4 __thiscall FUN_004d31d9(void *this,int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *_String;
  undefined4 uVar4;
  char *pcVar5;
  char *pcStack_18;
  
  piVar2 = FUN_00571db0();
  iVar3 = FUN_0056e300(0x14,0x10,0,0,piVar2);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0;
  }
  *(int *)((int)this + 0x1c) = iVar3;
  _String = (char *)(**(code **)(*param_1 + 4))();
  pcVar5 = _String;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar5 - (int)(_String + 1)) < 0x40) {
    pcVar5 = __strlwr(_String);
    FUN_0040c570(pcVar5);
    FUN_0040c974(pcStack_18);
    **(undefined4 **)((int)this + 0x1c) = 0;
    if (pcStack_18 != (char *)0x0) {
      FUN_0056e3b0((int)pcStack_18);
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

