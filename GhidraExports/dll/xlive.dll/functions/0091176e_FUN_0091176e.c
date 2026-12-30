// FUN_0091176e at 0091176e

undefined4 __thiscall
FUN_0091176e(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6,int *param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 local_5c [64];
  float local_1c [3];
  float local_10;
  int local_c;
  int local_8;
  
  piVar1 = param_7;
  if (0 < *param_7) {
    local_c = param_1[0xc];
    param_7 = (int *)0x0;
    if (local_c < 0) {
      local_1c[0] = (float)-local_c;
    }
    else {
      local_1c[0] = 0.0;
    }
    iVar3 = param_1[0xe];
    if (*(int *)(param_5 + 8) <= iVar3 + local_c) {
      iVar3 = *(int *)(param_5 + 8) - local_c;
    }
    local_1c[2] = (float)iVar3;
    iVar3 = param_1[0xd];
    local_1c[1] = 0.0;
    if (iVar3 < *(int *)(param_5 + 4)) {
      param_7 = (int *)((float)*(int *)(param_5 + 4) - (float)iVar3);
    }
    local_8 = param_1[0xf];
    if (*(int *)(param_5 + 0xc) <= local_8 + iVar3) {
      local_8 = *(int *)(param_5 + 0xc) - iVar3;
    }
    local_10 = (float)local_8;
    D3DXMatrixTranslation(local_5c,(float)local_c,(float)iVar3 + (float)param_7,0);
    D3DXMatrixMultiply(local_5c,local_5c,param_3);
    FUN_009202be(param_2,local_5c);
    FUN_00910bbd(param_2,param_6);
    iVar3 = *piVar1;
    iVar2 = (**(code **)(*param_1 + 0x18))();
    if (iVar2 <= iVar3) {
      iVar3 = (**(code **)(*param_1 + 0x18))();
    }
    FUN_0091cef7(param_2,*(int *)param_1[7] + (param_1[8] + param_1[0x1b]) * 2,iVar3,
                 *(uint *)(param_4 + 0x4c) | 0x20,0,local_1c,param_7);
    *piVar1 = *piVar1 - iVar3;
  }
  return 0;
}

