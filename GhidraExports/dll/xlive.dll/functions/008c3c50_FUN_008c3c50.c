// FUN_008c3c50 at 008c3c50

undefined4 __fastcall FUN_008c3c50(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  wchar_t *pwVar5;
  int local_8;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0xc) != 0x3e5) {
    puVar1 = (undefined4 *)(param_1 + 4);
    local_8 = param_1;
    FUN_0094a4af(*puVar1,0xa001);
    iVar3 = Ordinal_1082((int *)(param_1 + 0xc));
    if (iVar3 == -0x7feabfe9) {
      local_8 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x5c);
      uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x25);
      uVar4 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x19);
      uVar2 = FUN_00501174(*puVar1,uVar4,uVar2,1,&local_8,0,0,1);
    }
    else {
      iVar3 = FUN_008c3a5b();
      pwVar5 = L"5x5.xur";
      if (iVar3 == 0) {
        pwVar5 = L"status.xur";
      }
      uVar2 = FUN_008c0b07(puVar1,pwVar5);
    }
  }
  return uVar2;
}

