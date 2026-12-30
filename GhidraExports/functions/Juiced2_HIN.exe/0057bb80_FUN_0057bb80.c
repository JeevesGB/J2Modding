// FUN_0057bb80 at 0057bb80

undefined4 FUN_0057bb80(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  DWORD DVar4;
  uint uVar5;
  undefined8 uVar6;
  
  DVar4 = GetTickCount();
  uVar5 = param_1[3];
  uVar1 = param_1[2];
  if (((int)uVar5 < 1) && ((0x7fffffff < uVar5 || (uVar1 <= DVar4)))) {
    uVar2 = param_1[1];
    uVar3 = *param_1;
    uVar6 = __allrem(DVar4 - uVar1,-(uint)(DVar4 < uVar1) - uVar5,uVar3,uVar2);
    uVar5 = uVar3 - (uint)uVar6;
    param_1[2] = uVar5 + DVar4;
    param_1[3] = ((uVar2 - (int)((ulonglong)uVar6 >> 0x20)) - (uint)(uVar3 < (uint)uVar6)) +
                 (uint)CARRY4(uVar5,DVar4);
    return 1;
  }
  return 0;
}

