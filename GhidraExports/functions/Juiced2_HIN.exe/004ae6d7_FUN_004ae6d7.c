// FUN_004ae6d7 at 004ae6d7

undefined4 __thiscall FUN_004ae6d7(void *this,int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *_String;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  uVar6 = 0;
  local_3c = 0;
  local_40 = 0;
  local_38 = 0;
  FUN_0040c8e8(0);
  FUN_0042a3e0();
  local_1c = 0;
  local_20 = 0;
  local_18 = 0;
  _String = (char *)(**(code **)(*param_1 + 4))();
  pcVar5 = _String;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar5 - (int)(_String + 1)) < 0x40) {
    pcVar5 = __strlwr(_String);
    FUN_0040c974(pcVar5);
    piVar2 = *(int **)((int)this + 4);
    iVar3 = piVar2[2];
    if (piVar2[1] == iVar3 * 0x38 + *piVar2) {
      puVar4 = (undefined4 *)(((uint)(iVar3 * 3) >> 1) + 1);
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)0x1;
      }
      FUN_004c12a1(puVar4);
    }
    puVar4 = (undefined4 *)piVar2[1];
    piVar2[1] = (int)(puVar4 + 0xe);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_004c0e69(puVar4,(int)&local_40);
    }
    uVar6 = 1;
  }
  FUN_004ae798();
  return uVar6;
}

