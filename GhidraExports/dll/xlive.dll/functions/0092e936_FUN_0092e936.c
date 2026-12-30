// FUN_0092e936 at 0092e936

void FUN_0092e936(uint *param_1,byte *param_2,int param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  cVar1 = (char)param_1[2];
  uVar5 = *param_1;
  if ((((cVar1 == '\x02') && (param_3 != 0)) && (*(char *)((int)param_1 + 9) == '\b')) &&
     (uVar3 = uVar5, pbVar4 = param_2, uVar5 * 3 <= param_1[1])) {
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      bVar2 = *param_2;
      pbVar6 = param_2 + 1;
      pbVar7 = param_2 + 2;
      param_2 = param_2 + 3;
      *pbVar4 = *(byte *)(param_3 +
                         (((bVar2 & 0xf8) << 5 | *pbVar6 & 0xf8) << 2 | (int)(uint)*pbVar7 >> 3));
      pbVar4 = pbVar4 + 1;
    }
  }
  else {
    if (((cVar1 != '\x06') || (param_3 == 0)) ||
       ((*(char *)((int)param_1 + 9) != '\b' ||
        (uVar3 = uVar5, pbVar4 = param_2, param_1[1] < uVar5 << 2)))) {
      if (cVar1 != '\x03') {
        return;
      }
      if (param_4 == 0) {
        return;
      }
      if (*(char *)((int)param_1 + 9) != '\b') {
        return;
      }
      if (param_1[1] < uVar5) {
        return;
      }
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        *param_2 = *(byte *)((uint)*param_2 + param_4);
        param_2 = param_2 + 1;
      }
      return;
    }
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      bVar2 = *param_2;
      pbVar6 = param_2 + 1;
      pbVar7 = param_2 + 2;
      param_2 = param_2 + 4;
      *pbVar4 = *(byte *)(param_3 +
                         (((bVar2 & 0xf8) << 5 | *pbVar6 & 0xf8) << 2 | (int)(uint)*pbVar7 >> 3));
      pbVar4 = pbVar4 + 1;
    }
  }
  *(byte *)((int)param_1 + 0xb) = *(byte *)((int)param_1 + 9);
  *(undefined1 *)(param_1 + 2) = 3;
  *(undefined1 *)((int)param_1 + 10) = 1;
  param_1[1] = *(byte *)((int)param_1 + 9) * uVar5 + 7 >> 3;
  return;
}

