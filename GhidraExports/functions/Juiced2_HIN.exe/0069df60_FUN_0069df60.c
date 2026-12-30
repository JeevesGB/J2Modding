// FUN_0069df60 at 0069df60

void FUN_0069df60(uint param_1,ushort *param_2)

{
  short *psVar1;
  ushort uVar2;
  uint uVar3;
  int in_EAX;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int local_4;
  
  uVar3 = param_1;
  uVar2 = *(ushort *)(in_EAX + 2);
  iVar5 = 0;
  param_1 = 0xffffffff;
  iVar4 = 7;
  iVar6 = 4;
  if (uVar2 == 0) {
    iVar4 = 0x8a;
    iVar6 = 3;
  }
  *(undefined2 *)(in_EAX + 6 + (int)param_2 * 4) = 0xffff;
  if (-1 < (int)param_2) {
    local_4 = (int)param_2 + 1;
    uVar7 = (uint)uVar2;
    param_2 = (ushort *)(in_EAX + 6);
    do {
      uVar8 = (uint)*param_2;
      iVar5 = iVar5 + 1;
      if ((iVar4 <= iVar5) || (uVar7 != uVar8)) {
        if (iVar5 < iVar6) {
          psVar1 = (short *)(uVar3 + 0xa74 + uVar7 * 4);
          *psVar1 = *psVar1 + (short)iVar5;
        }
        else if (uVar7 == 0) {
          if (iVar5 < 0xb) {
            *(short *)(uVar3 + 0xab8) = *(short *)(uVar3 + 0xab8) + 1;
          }
          else {
            *(short *)(uVar3 + 0xabc) = *(short *)(uVar3 + 0xabc) + 1;
          }
        }
        else {
          if (uVar7 != param_1) {
            psVar1 = (short *)(uVar3 + 0xa74 + uVar7 * 4);
            *psVar1 = *psVar1 + 1;
          }
          *(short *)(uVar3 + 0xab4) = *(short *)(uVar3 + 0xab4) + 1;
        }
        iVar5 = 0;
        param_1 = uVar7;
        if (uVar8 == 0) {
          iVar4 = 0x8a;
          iVar6 = 3;
        }
        else if (uVar7 == uVar8) {
          iVar4 = 6;
          iVar6 = 3;
        }
        else {
          iVar4 = 7;
          iVar6 = 4;
        }
      }
      param_2 = param_2 + 2;
      local_4 = local_4 + -1;
      uVar7 = uVar8;
    } while (local_4 != 0);
  }
  return;
}

