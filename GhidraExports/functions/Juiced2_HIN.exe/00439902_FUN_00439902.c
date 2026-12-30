// FUN_00439902 at 00439902

void __fastcall FUN_00439902(int param_1)

{
  byte *pbVar1;
  int in_EAX;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    pbVar1 = (byte *)(*(int *)(in_EAX + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 | 1;
    FUN_005617c0(0,PTR_s_but_Enter_0076bfc4);
    FUN_005617c0(1,PTR_s_but_Esc_0076bfc8);
    return;
  }
  pbVar1 = (byte *)(*(int *)(in_EAX + 0x164) + 0x7a);
  *pbVar1 = *pbVar1 & 0xfe;
  FUN_005618b0();
  FUN_005618b0();
  return;
}

