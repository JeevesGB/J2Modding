// FUN_008d3859 at 008d3859

int __thiscall FUN_008d3859(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  if (*param_2 == 0) {
    memset(param_2,0,0x220);
    if ((*(uint *)(param_1 + 0x60) & 4) == 0) {
      if ((*(uint *)(param_1 + 0x60) & 8) != 0) {
        param_2[2] = param_2[2] | 8;
        goto LAB_008d3953;
      }
    }
    else {
      param_2[2] = param_2[2] | 4;
LAB_008d3953:
      param_2[4] = *(int *)(param_1 + 0x68);
      param_2[5] = *(int *)(param_1 + 0x6c);
    }
    iVar2 = *(int *)(param_1 + 0x5c);
    if (iVar2 == 0) {
      iVar2 = -0x7fffbffb;
      goto LAB_008d39c3;
    }
    if ((*(int *)(param_1 + 100) == 0) && (*(short *)(param_1 + 0x70) == 0)) {
      iVar2 = (iVar2 != 1) + 0x80151107;
      goto LAB_008d39c3;
    }
    if (iVar2 == 1) {
      param_2[1] = 1;
      uVar1 = *(uint *)(param_1 + 0x60) & 1;
    }
    else {
      uVar1 = (*(uint *)(param_1 + 0x60) >> 1 & 1) << 5;
      param_2[1] = 0;
    }
    param_2[2] = param_2[2] | uVar1;
    piVar3 = (int *)(param_1 + 0x70);
    param_2[3] = *(int *)(param_1 + 100);
    param_2 = param_2 + 6;
  }
  else {
    uVar1 = param_2[2];
    if ((uVar1 & 2) != 0) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xfffffff0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 100) = 0;
      *(undefined2 *)(param_1 + 0x70) = 0;
      goto LAB_008d39c3;
    }
    if ((uVar1 & 4) == 0) {
      if ((uVar1 & 8) != 0) {
        uVar1 = *(uint *)(param_1 + 0x60) & 0xfffffffb | 8;
        goto LAB_008d38bf;
      }
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xfffffff3;
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
    else {
      uVar1 = *(uint *)(param_1 + 0x60) & 0xfffffff7 | 4;
LAB_008d38bf:
      *(uint *)(param_1 + 0x60) = uVar1;
      *(int *)(param_1 + 0x68) = param_2[4];
      *(int *)(param_1 + 0x6c) = param_2[5];
    }
    if ((*(byte *)(param_2 + 2) & 0x10) != 0) goto LAB_008d39c3;
    if (param_2[1] == 0) {
      *(undefined4 *)(param_1 + 0x5c) = 2;
      *(uint *)(param_1 + 0x60) = (uint)param_2[2] >> 4 & 2 | *(uint *)(param_1 + 0x60) & 0xfffffffc
      ;
    }
    else {
      *(undefined4 *)(param_1 + 0x5c) = 1;
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xfffffffc | param_2[2] & 1U;
    }
    piVar3 = param_2 + 6;
    *(int *)(param_1 + 100) = param_2[3];
    param_2 = (int *)(param_1 + 0x70);
  }
  iVar2 = FID_conflict__StringCchCopyW_12(param_2,0x104,piVar3);
LAB_008d39c3:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  return iVar2;
}

