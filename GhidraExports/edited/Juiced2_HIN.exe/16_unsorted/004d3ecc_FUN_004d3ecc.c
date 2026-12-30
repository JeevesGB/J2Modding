// FUN_004d3ecc at 004d3ecc

bool __thiscall FUN_004d3ecc(void *this,int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char *_String;
  char *pcVar5;
  bool bVar6;
  
  piVar2 = FUN_00571db0();
  iVar3 = FUN_0056e300(0x2b8,0x10,0,0,piVar2);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00673590();
  }
  *(undefined4 *)((int)this + 0x14) = uVar4;
  _String = (char *)(**(code **)(*param_1 + 4))();
  pcVar5 = _String;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  bVar6 = (uint)((int)pcVar5 - (int)(_String + 1)) < 0x40;
  if (bVar6) {
    pcVar5 = __strlwr(_String);
    FUN_0042a3f5((int)this + 4,pcVar5);
    FUN_004320d2();
  }
  return bVar6;
}

