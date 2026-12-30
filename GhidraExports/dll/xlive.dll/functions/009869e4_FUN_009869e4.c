// FUN_009869e4 at 009869e4

void __thiscall FUN_009869e4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 uStack00000037;
  undefined4 uStack0000003b;
  
  uStack0000003b = CONCAT31((int3)((uint)param_1 >> 8),param_2 == 0);
  iVar1 = FUN_0098bf2a(param_2,unaff_ESI,uStack0000003b,unaff_EBP);
  if (((-1 < iVar1) && (iVar1 != 1)) || ((char)uStack0000003b != '\0')) {
    uStack00000037 = 0x986a1a;
    FUN_0098c373();
  }
  return;
}

