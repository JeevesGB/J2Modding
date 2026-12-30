// FUN_009ce374 at 009ce374

undefined4 __thiscall FUN_009ce374(int *param_1,short *param_2)

{
  uint _Size;
  uint uVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  uint uVar7;
  
  if (param_2 == (short *)0x0) {
    if ((uint)(param_1[1] - param_1[2]) < 2) {
      FUN_0088c238(0);
    }
    *(undefined2 *)(param_1[2] + *param_1) = 0;
    param_1[2] = param_1[2] + 2;
  }
  else {
    psVar6 = param_2;
    do {
      sVar2 = *psVar6;
      psVar6 = psVar6 + 1;
    } while (sVar2 != 0);
    uVar7 = (int)psVar6 - (int)(param_2 + 1) >> 1;
    _Size = uVar7 * 2 + 2;
    while ((uint)(param_1[1] - param_1[2]) < _Size) {
      FUN_0088c238(0);
    }
    memcpy((void *)(param_1[2] + *param_1),param_2,_Size);
    iVar4 = param_1[2];
    iVar5 = *param_1;
    param_2 = (short *)0x0;
    if (uVar7 != 0) {
      do {
        uVar3 = *(undefined2 *)(iVar4 + iVar5 + (int)param_2 * 2);
        uVar1 = (int)param_2 + 1;
        *(ushort *)(iVar4 + iVar5 + (int)param_2 * 2) =
             CONCAT11((char)uVar3,(char)((ushort)uVar3 >> 8));
        param_2 = (short *)uVar1;
      } while (uVar1 < uVar7);
    }
    param_1[2] = param_1[2] + _Size;
  }
  return 0;
}

