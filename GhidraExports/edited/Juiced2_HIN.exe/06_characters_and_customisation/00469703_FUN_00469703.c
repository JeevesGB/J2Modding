// FUN_00469703 at 00469703

void __thiscall FUN_00469703(void *this,int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  char acStack_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)acStack_50;
  *(undefined4 *)((int)this + 0x10) = 1;
  piVar2 = FUN_00571db0();
  iVar3 = FUN_0056e300(0x48,0x10,0,0,piVar2);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0045ee60();
  }
  *(undefined4 *)((int)this + 0xc) = uVar4;
  pcVar5 = (char *)(**(code **)(*param_1 + 4))();
  pcVar6 = acStack_50;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    *pcVar6 = cVar1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar3 = __stricmp(acStack_50,"GLOSS");
  if (iVar3 != 0) {
    iVar3 = __stricmp(acStack_50,"METALLIC");
    if (iVar3 == 0) {
      **(undefined4 **)((int)this + 0xc) = 1;
      goto LAB_00469826;
    }
    iVar3 = __stricmp(acStack_50,"METALFLAKE");
    if (iVar3 == 0) {
      **(undefined4 **)((int)this + 0xc) = 2;
      goto LAB_00469826;
    }
    iVar3 = __stricmp(acStack_50,"PEARLESCENT");
    if (iVar3 == 0) {
      **(undefined4 **)((int)this + 0xc) = 3;
      goto LAB_00469826;
    }
    iVar3 = __stricmp(acStack_50,"MATT");
    if (iVar3 == 0) {
      **(undefined4 **)((int)this + 0xc) = 4;
      goto LAB_00469826;
    }
    iVar3 = __stricmp(acStack_50,"THINFILM");
    if (iVar3 == 0) {
      **(undefined4 **)((int)this + 0xc) = 5;
      goto LAB_00469826;
    }
  }
  **(undefined4 **)((int)this + 0xc) = 0;
LAB_00469826:
  __security_check_cookie(local_c ^ (uint)acStack_50);
  return;
}

