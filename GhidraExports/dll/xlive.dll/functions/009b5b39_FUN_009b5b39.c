// FUN_009b5b39 at 009b5b39

undefined4 __fastcall FUN_009b5b39(int param_1)

{
  int *piVar1;
  byte *pbVar2;
  byte bVar3;
  DWORD DVar4;
  int iVar5;
  undefined4 uVar6;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  DVar4 = GetTickCount();
  iVar5 = *(int *)(param_1 + 0x14);
  if ((iVar5 == 0) && (pbVar2 = (byte *)(param_1 + 0x360), (*pbVar2 & 1) != 0)) {
    iVar5 = FUN_009b3151(DVar4);
    *pbVar2 = *pbVar2 & 0xfe;
    *(int *)(param_1 + 0x30c) = iVar5;
    if (iVar5 != 0) {
      iVar5 = FUN_004d3ba4(*(undefined4 *)(param_1 + 0x1c));
      if (iVar5 == 1) {
        *(DWORD *)(param_1 + 0x164) = DVar4;
        piVar1 = (int *)(*(int *)(param_1 + 0x30c) + 0x38);
        *piVar1 = *piVar1 + -1;
      }
    }
  }
  else {
    if (iVar5 == 1) {
      bVar3 = *(byte *)(param_1 + 0x360);
      if ((bVar3 & 2) == 0) {
        if ((bVar3 & 0x20) == 0) {
          if ((char)bVar3 < '\0') {
            uVar6 = FUN_009b4cd2(DVar4);
            *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) & 0x7f;
          }
          else if ((bVar3 & 8) == 0) {
            if ((bVar3 & 0x40) == 0) {
              if ((bVar3 & 0x10) == 0) goto LAB_009b5c5b;
              uVar6 = FUN_009b51fd();
              *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) & 0xef;
            }
            else {
              uVar6 = FUN_009b5171(1);
              *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) & 0xbf;
            }
          }
          else {
            uVar6 = FUN_009b4e03();
            *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) & 0xf7;
          }
        }
        else {
          uVar6 = FUN_009b5171(0);
          *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) & 0xdf;
        }
      }
      else {
        uVar6 = FUN_009b31ac();
        *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) & 0xfd;
      }
    }
    else {
      if ((iVar5 != 2) || (pbVar2 = (byte *)(param_1 + 0x360), (*pbVar2 & 4) == 0))
      goto LAB_009b5c5b;
      uVar6 = FUN_009b31db();
      *pbVar2 = *pbVar2 & 0xfb;
    }
    *(undefined4 *)(param_1 + 0x30c) = uVar6;
  }
LAB_009b5c5b:
  iVar5 = *(int *)(param_1 + 0x30c);
  if (iVar5 == 0) {
    *(uint *)(param_1 + 0x364) = *(uint *)(param_1 + 0x364) & 0xffffffef;
    FUN_009b438b();
    FUN_009b1596();
    uVar6 = 0;
  }
  else {
    FUN_009b9b8d(*(int *)(iVar5 + 0x20) + *(int *)(iVar5 + 0x18),DVar4);
    iVar5 = *(int *)(param_1 + 0x30c);
    piVar1 = (int *)(iVar5 + 0x38);
    *piVar1 = *piVar1 + 1;
    *(DWORD *)(iVar5 + 0x40) = DVar4;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
    uVar6 = *(undefined4 *)(param_1 + 0x30c);
  }
  return uVar6;
}

