// FUN_008db262 at 008db262

undefined4 __thiscall
FUN_008db262(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5,int param_6
            ,char *param_7)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 local_8;
  
  local_8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2678));
  iVar1 = *(int *)(param_1 + 0x2668 + param_2 * 4);
  if (iVar1 == 0) {
    local_8 = 0x4dd;
    goto LAB_008db331;
  }
  iVar2 = FUN_008dacf7(iVar1,param_3,param_4,&param_2);
  if (iVar2 == 0) {
    local_8 = 0x490;
    goto LAB_008db331;
  }
  if (param_6 != 0) {
    *(int *)((param_2 & 0xffff) * 0x30 + 0x4c + iVar1) = param_6;
  }
  if ((param_5 & 4) == 0) {
    if ((param_5 & 8) != 0) {
      puVar3 = (uint *)((param_2 & 0xffff) * 0x30 + 0x40 + iVar1);
      uVar4 = *puVar3 & 0xfffffffb | 8;
      goto LAB_008db2ec;
    }
  }
  else {
    puVar3 = (uint *)((param_2 & 0xffff) * 0x30 + 0x40 + iVar1);
    uVar4 = *puVar3 & 0xfffffff7 | 4;
LAB_008db2ec:
    *puVar3 = uVar4;
  }
  if ((param_5 & 0xfffffff3) != 0) {
    puVar3 = (uint *)((param_2 & 0xffff) * 0x30 + 0x40 + iVar1);
    *puVar3 = *puVar3 | param_5 & 0xfffffff3;
  }
  if ((param_7 != (char *)0x0) && (*param_7 != '\0')) {
    FID_conflict__StringCchCopyA_12((param_2 & 0xffff) * 0x30 + 0x50 + iVar1,0x10,param_7);
  }
LAB_008db331:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2678));
  return local_8;
}

