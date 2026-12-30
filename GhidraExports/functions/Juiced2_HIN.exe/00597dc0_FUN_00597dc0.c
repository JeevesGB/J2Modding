// FUN_00597dc0 at 00597dc0

int * FUN_00597dc0(int *param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  
  pbVar2 = param_2;
  bVar6 = true;
  pbVar5 = DAT_007adc90;
  if (*(byte **)(DAT_007adc90 + 4) != (byte *)0x0) {
    pbVar4 = *(byte **)(DAT_007adc90 + 4);
    do {
      pbVar5 = pbVar4;
      bVar6 = *param_2 < pbVar5[0x10];
      if (bVar6) {
        pbVar4 = *(byte **)(pbVar5 + 8);
      }
      else {
        pbVar4 = *(byte **)(pbVar5 + 0xc);
      }
    } while (pbVar4 != (byte *)0x0);
  }
  param_2 = pbVar5;
  if (bVar6) {
    if (pbVar5 == *(byte **)(DAT_007adc90 + 8)) {
      piVar3 = FUN_00597d00(&param_2,(int)pbVar5,0);
      iVar1 = *piVar3;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = iVar1;
      return param_1;
    }
    FUN_0060c7d0();
  }
  if (param_2[0x10] < *pbVar2) {
    piVar3 = FUN_00597d00(&param_2,0,0);
    iVar1 = *piVar3;
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = iVar1;
    return param_1;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = (int)param_2;
  return param_1;
}

