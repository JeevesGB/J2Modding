// FUN_0085bc5d at 0085bc5d

void __thiscall FUN_0085bc5d(int param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  bool bVar5;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar2 = FUN_0085babe(param_3);
  local_c = iVar2;
  if (param_1 == 0) {
    _invalid_parameter_noinfo();
  }
  local_10 = param_1;
  if (iVar2 != *(int *)(param_1 + 4)) {
    pbVar3 = (byte *)(iVar2 + 0xc);
    do {
      bVar1 = *param_3;
      bVar5 = bVar1 < *pbVar3;
      if (bVar1 != *pbVar3) {
LAB_0085bcaf:
        iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_0085bcb4;
      }
      if (bVar1 == 0) break;
      bVar1 = param_3[1];
      bVar5 = bVar1 < pbVar3[1];
      if (bVar1 != pbVar3[1]) goto LAB_0085bcaf;
      param_3 = param_3 + 2;
      pbVar3 = pbVar3 + 2;
    } while (bVar1 != 0);
    iVar2 = 0;
LAB_0085bcb4:
    if (-1 < iVar2) {
      piVar4 = &local_10;
      goto LAB_0085bcca;
    }
  }
  local_4 = *(int *)(param_1 + 4);
  local_8 = param_1;
  piVar4 = &local_8;
LAB_0085bcca:
  iVar2 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar2;
  return;
}

