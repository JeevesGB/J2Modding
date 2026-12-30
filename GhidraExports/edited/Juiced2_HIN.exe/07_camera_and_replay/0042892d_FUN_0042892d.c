// FUN_0042892d at 0042892d

/* WARNING: Removing unreachable block (ram,0x004289fe) */

undefined4 __thiscall FUN_0042892d(void *this,int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  char *_String;
  char *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  
  _String = (char *)(**(code **)(*param_1 + 4))();
  pcVar6 = _String;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar6 - (int)(_String + 1)) < 0x40) {
    FUN_0040c8e8(0);
    piVar2 = *(int **)((int)this + 4);
    iVar9 = ((piVar2[1] - *piVar2) / 0x30 + -1) * 0x30;
    piVar2 = (int *)(iVar9 + 0x18 + *piVar2);
    iVar3 = piVar2[2];
    if (piVar2[1] == iVar3 * 0x10 + *piVar2) {
      uVar8 = ((uint)(iVar3 * 3) >> 1) + 1;
      if (iVar3 == 0) {
        uVar8 = 1;
      }
      FUN_0042adb7(uVar8);
    }
    puVar4 = (undefined4 *)piVar2[1];
    piVar2[1] = (int)(puVar4 + 4);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0040c924(puVar4);
    }
    piVar2 = (int *)(**(int **)((int)this + 4) + 0x18 + iVar9);
    iVar3 = piVar2[1];
    iVar9 = *piVar2;
    iVar5 = *piVar2;
    pcVar6 = __strlwr(_String);
    FUN_0042a3f5((iVar3 - iVar9 >> 4) * 0x10 + -0x10 + iVar5,pcVar6);
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}

