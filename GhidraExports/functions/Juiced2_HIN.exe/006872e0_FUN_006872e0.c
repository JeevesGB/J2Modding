// FUN_006872e0 at 006872e0

void FUN_006872e0(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_4;
  
  iVar3 = in_EAX + 0xd8;
  local_4 = 0x1f;
  iVar4 = DAT_007c8cb8;
  do {
    iVar1 = DAT_007c8cbc - iVar4 >> 2;
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        if (*(int *)(iVar4 + iVar2 * 4) == *(int *)(iVar3 + 0x140)) goto LAB_00687359;
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
    if (*(int *)(iVar3 + 0x140) != 0) {
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(iVar3 + 0x128));
      *(undefined4 *)(iVar3 + 0x14) = 0;
      *(undefined4 *)(iVar3 + 0x140) = 0;
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar3 + 0x128));
      iVar4 = DAT_007c8cb8;
    }
LAB_00687359:
    iVar3 = iVar3 + 0x148;
    local_4 = local_4 + -1;
    if (local_4 == 0) {
      return;
    }
  } while( true );
}

