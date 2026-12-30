// FUN_009aeac5 at 009aeac5

void __fastcall FUN_009aeac5(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  DWORD DVar4;
  int local_8;
  
  iVar1 = *(int *)(param_1 + -0x58);
  local_8 = param_1;
  if ((*(uint *)(param_1 + 0x564) & 0x40) != 0) {
    if ((*(uint *)(param_1 + 0x564) & 4) == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = 3;
    }
    FUN_009abc2a(*(undefined4 *)(param_1 + 0x558),uVar3,0x2ee2);
    return;
  }
  FUN_009af182();
  if ((*(byte *)(iVar1 + 0x34) & 1) == 0) {
    iVar2 = FUN_008ee208(*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x1c),param_1 + 0x14,
                         param_1 + 0x34,0,&local_8);
  }
  else {
    iVar2 = WSAGetOverlappedResult
                      (*(undefined4 *)(iVar1 + 0x1c),param_1 + 0x14,param_1 + 0x34,0,&local_8);
  }
  if (iVar2 == 0) {
    if ((*(byte *)(iVar1 + 0x34) & 1) == 0) {
      DVar4 = GetLastError();
    }
    else {
      DVar4 = WSAGetLastError();
    }
    if ((*(byte *)(param_1 + 0x564) & 4) == 0) goto LAB_009aeb7c;
    uVar3 = 3;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x34);
    if (iVar1 != 0) {
      if ((*(byte *)(param_1 + 0x564) & 4) != 0) {
        FUN_009acf0b(*(undefined4 *)(param_1 + 0x2c),iVar1);
        return;
      }
      FUN_009acb88(*(undefined4 *)(param_1 + 0x2c),iVar1);
      return;
    }
    FUN_009ad702();
    if ((*(uint *)(param_1 + 0x564) & 4) != 0) {
      if ((char)*(uint *)(param_1 + 0x564) < '\0') {
        return;
      }
      FUN_009aba78(*(undefined4 *)(param_1 + 0x558),0x80000,*(undefined4 *)(param_1 + 0x2c),
                   *(undefined4 *)(param_1 + 0x34));
      goto LAB_009aeb8c;
    }
    DVar4 = 0x2746;
LAB_009aeb7c:
    uVar3 = 1;
  }
  FUN_009abc2a(*(undefined4 *)(param_1 + 0x558),uVar3,DVar4);
LAB_009aeb8c:
  *(uint *)(param_1 + 0x564) = *(uint *)(param_1 + 0x564) | 0x80;
  return;
}

