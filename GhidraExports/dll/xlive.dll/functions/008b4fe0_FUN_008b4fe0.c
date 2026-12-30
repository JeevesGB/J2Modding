// FUN_008b4fe0 at 008b4fe0

undefined4 __thiscall FUN_008b4fe0(int param_1,int *param_2)

{
  short sVar1;
  undefined1 *puVar2;
  short *psVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  FUN_00942c3e(*(undefined4 *)(param_1 + 0xa4),0);
  FUN_00938c35(*(undefined4 *)(param_1 + 4),1);
  if (*param_2 == 0) {
    iVar6 = 0x40;
    puVar2 = (undefined1 *)(param_1 + 0x58);
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    psVar3 = (short *)(param_1 + 0x18);
    FUN_009cf539(psVar3,param_2[1],0x20);
    do {
      sVar1 = *psVar3;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    uVar4 = (int)psVar3 - (param_1 + 0x1a) >> 1;
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar5 = 0;
      do {
        uVar7 = uVar7 + 1;
        *(undefined2 *)(param_1 + 0x58 + uVar5 * 2) = 0x2a;
        uVar5 = uVar7 & 0xffff;
      } while (uVar5 < uVar4);
    }
    FUN_0093accb(*(undefined4 *)(param_1 + 0xb0),0xff);
  }
  return 0;
}

