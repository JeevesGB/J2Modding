// FUN_0055c8b8 at 0055c8b8

int __thiscall
FUN_0055c8b8(LPCRITICAL_SECTION param_1,void *param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  void *_Src;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  uint local_c;
  int local_8;
  
  if (((param_2 == (void *)0x0) || (param_3 == (undefined4 *)0x0)) || (param_4 == (undefined4 *)0x0)
     ) {
    iVar3 = 0xa0;
  }
  else {
    EnterCriticalSection(param_1);
    iVar3 = (-(uint)(param_1[3].DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)0x0) & 0xfffffbda) + 0x426
    ;
    if (iVar3 == 0) {
      if (param_1[2].DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
        FUN_0055c6e4();
      }
      local_c = 0;
      bVar1 = false;
      if (*(short *)&param_1[2].OwningThread != 0) {
        local_8 = 0;
        do {
          if (bVar1) goto LAB_0055c990;
          _Src = (void *)(param_1[2].RecursionCount + local_8);
          if ((*(int *)((int)_Src + 8) == *(int *)((int)param_2 + 8)) &&
             (*(int *)((int)_Src + 0xc) == *(int *)((int)param_2 + 0xc))) {
            iVar2 = 4;
            bVar6 = true;
            piVar4 = (int *)((int)_Src + 0x54);
            piVar5 = (int *)((int)param_2 + 0x54);
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar6 = *piVar4 == *piVar5;
              piVar4 = piVar4 + 1;
              piVar5 = piVar5 + 1;
            } while (bVar6);
            if (bVar6) {
              bVar1 = true;
              memcpy_s(param_2,0x278,_Src,0x278);
            }
          }
          local_c = local_c + 1;
          local_8 = local_8 + 0x278;
        } while (local_c < *(ushort *)&param_1[2].OwningThread);
        if (bVar1) {
LAB_0055c990:
          *param_4 = 1;
          iVar2 = *(int *)((int)param_2 + 0x2c);
          if (((iVar2 == 1) || (iVar2 == 4)) || ((iVar2 == 7 || (iVar2 == 3)))) {
            *param_3 = 1;
          }
          else {
            *param_3 = 0;
          }
        }
      }
    }
    LeaveCriticalSection(param_1);
  }
  return iVar3;
}

