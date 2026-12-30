// FUN_004920c0 at 004920c0

void __fastcall FUN_004920c0(int param_1)

{
  float fVar1;
  undefined4 *in_EAX;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  float in_XMM0_Da;
  
  pbVar4 = (byte *)0x0;
  pbVar3 = (byte *)0x0;
  if (param_1 != 0) {
    pbVar2 = (byte *)*in_EAX;
    do {
      if (((*pbVar2 & 0x40) == 0) || (fVar1 = *(float *)(pbVar2 + 4), fVar1 <= in_XMM0_Da)) {
        if ((((char)*pbVar2 < '\0') && (*(float *)(pbVar2 + 4) < in_XMM0_Da)) &&
           ((pbVar3 == (byte *)0x0 || (*(float *)(pbVar2 + 4) < *(float *)(pbVar3 + 4))))) {
          pbVar3 = pbVar2;
        }
      }
      else if ((pbVar4 == (byte *)0x0) ||
              (*(float *)(pbVar4 + 4) <= fVar1 && fVar1 != *(float *)(pbVar4 + 4))) {
        pbVar4 = pbVar2;
      }
      pbVar2 = pbVar2 + 8;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}

