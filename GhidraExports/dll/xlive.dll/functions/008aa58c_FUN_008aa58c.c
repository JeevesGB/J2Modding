// FUN_008aa58c at 008aa58c

void __fastcall FUN_008aa58c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  local_8 = param_1;
  iVar2 = FUN_00939082(uVar1,L"labUpgradeTier",param_1 + 0x2c4);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"txtCurrBal",param_1 + 0x2c8);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"txtThisTrans",param_1 + 0x2cc);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"txtThisTransAsterisk",param_1 + 0x2d0);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"labNoRefund",param_1 + 0x2d4);
          if (-1 < iVar2) {
            iVar2 = FUN_00939082(uVar1,L"labCurrPointsBalVal",param_1 + 0x2d8);
            if (-1 < iVar2) {
              iVar2 = FUN_00939082(uVar1,L"labThisTransPointsVal",param_1 + 0x2dc);
              if (-1 < iVar2) {
                iVar2 = FUN_00939082(uVar1,L"lstItems",&local_8);
                if (-1 < iVar2) {
                  FUN_0093e5b3(local_8,param_1 + 0x2c0);
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

