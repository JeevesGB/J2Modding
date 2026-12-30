// FUN_0042883e at 0042883e

/* WARNING: Removing unreachable block (ram,0x004288ad) */
/* WARNING: Removing unreachable block (ram,0x0042891a) */

undefined4 __thiscall FUN_0042883e(void *this,int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  char *_String;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  
  FUN_0040c8e8(0);
  _String = (char *)(**(code **)(*param_1 + 4))();
  pcVar7 = _String;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar7 - (int)(_String + 1)) < 0x40) {
    pcVar7 = __strlwr(_String);
    FUN_0040c974(pcVar7);
    piVar2 = *(int **)((int)this + 4);
    iVar3 = piVar2[2];
    if (piVar2[1] == iVar3 * 0x30 + *piVar2) {
      uVar6 = ((uint)(iVar3 * 3) >> 1) + 1;
      if (iVar3 == 0) {
        uVar6 = 1;
      }
      FUN_0042afb6(uVar6);
    }
    puVar4 = (undefined4 *)piVar2[1];
    piVar2[1] = (int)(puVar4 + 0xc);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0042a9c7(puVar4);
    }
    FUN_0042a70b();
    uVar5 = 1;
  }
  else {
    FUN_0042a70b();
    uVar5 = 0;
  }
  return uVar5;
}

