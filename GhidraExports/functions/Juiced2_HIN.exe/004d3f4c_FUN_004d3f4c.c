// FUN_004d3f4c at 004d3f4c

void __thiscall FUN_004d3f4c(void *this,int *param_1)

{
  char cVar1;
  char *_String;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int aiStack_2d8 [179];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)aiStack_2d8;
  _String = (char *)(**(code **)(*param_1 + 4))();
  pcVar3 = _String;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar3 - (int)(_String + 1)) < 0x40) {
    pcVar3 = __strlwr(_String);
    FUN_00673f60(*(undefined4 **)((int)this + 0x14),pcVar3);
    aiStack_2d8[1] = 0;
    aiStack_2d8[0] = 0;
    aiStack_2d8[2] = 0;
    FUN_0040c8e8(0);
    FUN_00673590();
    FUN_0040c974(*(char **)((int)this + 4));
    iVar4 = *(int *)(*(int *)((int)this + 0x14) + 0x234);
    if (iVar4 == 0) {
      FUN_004dffc0();
      iVar4 = *(int *)((int)this + 0x18);
      iVar2 = *(int *)(iVar4 + 0x48) - *(int *)(iVar4 + 0x44);
      iVar4 = *(int *)(iVar4 + 0x44);
    }
    else {
      if (iVar4 != 1) {
        if (aiStack_2d8[0] != 0) {
          FUN_0056e3b0(aiStack_2d8[0]);
        }
        goto LAB_004d4058;
      }
      FUN_004dffc0();
      iVar4 = *(int *)((int)this + 0x18);
      iVar2 = *(int *)(iVar4 + 0x58) - *(int *)(iVar4 + 0x54);
      iVar4 = *(int *)(iVar4 + 0x54);
    }
    FUN_00673640(iVar4,(undefined4 *)((iVar2 / 0x2c8) * 0x2c8 + -0x2b8 + iVar4));
    if (aiStack_2d8[0] != 0) {
      FUN_0056e3b0(aiStack_2d8[0]);
    }
  }
LAB_004d4058:
  __security_check_cookie(local_c ^ (uint)aiStack_2d8);
  return;
}

