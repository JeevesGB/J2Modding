// FUN_0041884f at 0041884f

undefined4 __fastcall FUN_0041884f(byte *param_1)

{
  byte bVar1;
  byte *in_EAX;
  int iVar2;
  bool bVar3;
  
  do {
    bVar1 = *in_EAX;
    bVar3 = bVar1 < *param_1;
    if (bVar1 != *param_1) {
LAB_0041886d:
      iVar2 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
      goto LAB_00418872;
    }
    if (bVar1 == 0) break;
    bVar1 = in_EAX[1];
    bVar3 = bVar1 < param_1[1];
    if (bVar1 != param_1[1]) goto LAB_0041886d;
    in_EAX = in_EAX + 2;
    param_1 = param_1 + 2;
  } while (bVar1 != 0);
  iVar2 = 0;
LAB_00418872:
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 < 0);
}

