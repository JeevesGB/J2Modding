// FUN_004e9dfd at 004e9dfd

UINT FUN_004e9dfd(uint *param_1,UINT param_2,undefined4 *param_3,UINT_PTR param_4)

{
  code *pcVar1;
  uint *puVar2;
  UINT UVar3;
  uint uVar4;
  
  puVar2 = param_1;
  pcVar1 = (code *)param_1[1];
  if (pcVar1 == (code *)0x0) {
LAB_004e9e27:
    UVar3 = SetupDefaultQueueCallbackW((PVOID)puVar2[6],param_2,(UINT_PTR)param_3,param_4);
  }
  else {
    if (param_2 == 0xb) {
      uVar4 = param_3[2];
      if ((uVar4 & 0xe0000000) == 0xe0000000) {
        uVar4 = uVar4 & 0xffff | 0x800f0000;
      }
      else if (0 < (int)uVar4) {
        uVar4 = uVar4 & 0xffff | 0x80070000;
      }
      param_1 = (uint *)(*pcVar1)(param_1[2],1,param_1[3],param_3[1],*param_3,uVar4);
LAB_004e9ebc:
      if (param_3[2] == 0) {
        if (-1 < (int)param_1) goto LAB_004e9e27;
        SetLastError(0x4d3);
      }
      else {
        SetLastError(param_3[2]);
        param_1 = (uint *)param_3[2];
        if (((uint)param_1 & 0xe0000000) == 0xe0000000) {
          param_1 = (uint *)((uint)param_1 & 0xffff | 0x800f0000);
        }
        else if (0 < (int)param_1) {
          param_1 = (uint *)((uint)param_1 & 0xffff | 0x80070000);
        }
      }
      if (-1 < (int)param_1) goto LAB_004e9e27;
      *puVar2 = (uint)param_1;
    }
    else {
      if (param_2 == 0xc) {
        param_1[3] = param_1[3] + param_1[5];
        uVar4 = param_3[2];
        if ((uVar4 & 0xe0000000) == 0xe0000000) {
          uVar4 = uVar4 & 0xffff | 0x800f0000;
        }
        else if (0 < (int)uVar4) {
          uVar4 = uVar4 & 0xffff | 0x80070000;
        }
        param_1 = (uint *)(*pcVar1)(param_1[2],2,param_1[3],param_3[1],*param_3,uVar4);
        goto LAB_004e9ebc;
      }
      if (param_2 != 0xd) goto LAB_004e9e27;
    }
    UVar3 = 0;
  }
  return UVar3;
}

