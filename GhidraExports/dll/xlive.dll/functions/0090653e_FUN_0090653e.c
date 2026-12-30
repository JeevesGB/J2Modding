// FUN_0090653e at 0090653e

int __thiscall FUN_0090653e(int param_1,int *param_2,uint param_3,short param_4,int param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint extraout_ECX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  LARGE_INTEGER local_14 [2];
  
  if ((((param_4 == 0) || (param_3 == 0)) || (param_3 == 0xffffffff)) ||
     ((iVar3 = FUN_008f388b(), iVar3 != 0 || (((char)param_3 == '\x7f' && (param_3 != 0x100007f)))))
     ) {
    return -0x7ff8d8bf;
  }
  if ((char)param_2[0x28] == '\x01') {
    return -0x7ff8d8da;
  }
  if (((param_2[10] & 0x8000U) == 0) &&
     (iVar3 = FUN_008f2813(param_2,extraout_ECX & 0xffff0000), iVar3 < 0)) {
    return iVar3;
  }
  FUN_008f0cd4(param_1);
  iVar3 = FUN_008feb2a(*(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0xb8));
  if (iVar3 == 0) {
    if ((param_2[10] & 0x20000U) == 0) {
      iVar3 = param_2[0x15];
      if (iVar3 < 0) goto LAB_009065ea;
    }
    else {
      piVar1 = (int *)param_2[1];
      iVar3 = *param_2;
      *piVar1 = iVar3;
      *(int **)(iVar3 + 4) = piVar1;
      FUN_0090648d(param_1);
      FUN_008f1bef(0xfff99fff,0);
      *(undefined2 *)(param_2 + 0x1b) = 0;
      param_2[0x15] = 0;
      param_2[0x1a] = 0;
      puVar2 = *(undefined4 **)(param_1 + 0xb30);
      *param_2 = param_1 + 0xb2c;
      param_2[1] = (int)puVar2;
      *puVar2 = param_2;
      *(int **)(param_1 + 0xb30) = param_2;
      *(int *)(param_1 + 0xb3c) = *(int *)(param_1 + 0xb3c) + 1;
    }
    if ((*(byte *)(param_2 + 0x28) < 2) || (param_5 != 0)) {
      iVar3 = FUN_008f1d72(0);
      while (iVar7 = iVar3, iVar7 != 0) {
        iVar3 = FUN_008f1d72(iVar7);
        if (((((*(uint *)(iVar7 + 0x28) & 0x800) != 0) &&
             (*(short *)(iVar7 + 0x6e) == *(short *)((int)param_2 + 0x6e))) &&
            (*(uint *)(iVar7 + 0x68) == param_3)) && (*(short *)(iVar7 + 0x6c) == param_4)) {
          if ((*(uint *)(iVar7 + 0x28) & 0x10000000) == 0) {
            iVar3 = -0x7ff8d8c0;
            goto LAB_009065ea;
          }
          FUN_008f506c(iVar7,1,0);
        }
      }
      param_2[0x1a] = param_3;
      *(short *)(param_2 + 0x1b) = param_4;
      if (param_5 == 0) {
        *(undefined1 *)(param_2 + 0x28) = 2;
      }
      if (param_2[0x3c] == 0) {
        if ((param_3 == 0) || ((char)param_3 != '\0')) {
          uVar4 = *(uint *)(param_1 + 0xb8);
          if ((uVar4 == 0) || ((uVar4 & *(uint *)(param_1 + 0xb4)) != (uVar4 & param_3))) {
            param_2[0x3c] = 0x52c;
          }
          else {
            param_2[0x3c] = 0x5b4;
          }
        }
        else {
          param_2[0x3c] = 0x4f0;
        }
      }
      uVar4 = param_2[0x3c];
      uVar4 = (((uVar4 - 1) + param_2[0x1f]) / uVar4) * uVar4;
      param_2[0x1f] = uVar4;
      uVar5 = (uint)*(byte *)(param_2[2] * 0x40 + param_1 + 0xa1e);
      uVar6 = uVar5 * 0x400;
      if (uVar6 <= uVar4 && uVar4 + uVar5 * -0x400 != 0) {
        param_2[0x1f] = uVar6;
      }
      QueryPerformanceCounter(local_14);
      param_2[0x2f] = local_14[0].s.LowPart;
      param_2[0x3b] = param_2[0x1f];
      *(int *)(param_1 + 0xb3c) = *(int *)(param_1 + 0xb3c) + 1;
      iVar3 = FUN_0090599f(param_2,param_5);
    }
    else {
      iVar3 = -0x7ff8d8cb;
    }
  }
  else {
    iVar3 = -0x7ff8d8bf;
  }
LAB_009065ea:
  FUN_008f15a5();
  return iVar3;
}

