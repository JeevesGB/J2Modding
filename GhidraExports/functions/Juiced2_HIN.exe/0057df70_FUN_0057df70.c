// FUN_0057df70 at 0057df70

undefined4 __fastcall FUN_0057df70(undefined4 param_1,int param_2,int param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  uVar2 = 1;
  for (pbVar1 = (byte *)(param_2 + 2); pbVar1 < (byte *)(param_2 + param_3); pbVar1 = pbVar1 + 1) {
    uVar2 = uVar2 + *pbVar1;
    uVar3 = uVar3 + uVar2;
  }
  return CONCAT22((short)((ulonglong)uVar2 * 0x828cbfbf >> 0x10),
                  ((short)uVar3 + (short)(uVar3 / 0xfb) * -0xfb) * 0x100 |
                  (short)uVar2 + (short)(uVar2 / 0xfb) * -0xfb);
}

