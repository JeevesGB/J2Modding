// FUN_0095afe6 at 0095afe6

int __thiscall FUN_0095afe6(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 local_48 [64];
  undefined4 local_8;
  
  *param_4 = 0;
  piVar1 = (int *)(param_1 + 8);
  if ((*(uint *)(param_1 + 0x84) & 1) == 0) {
    *param_4 = *piVar1;
  }
  else {
    *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 2;
    if (*piVar1 != 0) {
      FUN_009203df(*piVar1);
      *piVar1 = 0;
    }
    iVar2 = *(int *)(param_1 + 0x88);
    if (iVar2 == 4) {
      local_8 = 0;
      if (*(int *)(param_1 + 0x10) == 0) goto LAB_0095b0b3;
      iVar2 = FUN_009563a0(&local_8,*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0x10));
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_0092167c(local_8,piVar1);
      FUN_00936e40(local_8);
    }
    else if ((iVar2 == 2) || (iVar2 == 3)) {
      iVar2 = *(int *)(param_1 + 0x18);
      if (iVar2 < 2) goto LAB_0095b0b3;
      if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
        iVar2 = FUN_009217c9(iVar2,*(undefined4 *)(param_1 + 0x1c),piVar1);
      }
      else {
        iVar2 = FUN_0092183a(iVar2,*(undefined4 *)(param_1 + 0x1c),piVar1);
      }
    }
    else {
      if (iVar2 != 1) goto LAB_0095b0b3;
      iVar2 = FUN_0092162a(*(undefined4 *)(param_1 + 0xc),piVar1);
    }
    if (iVar2 < 0) {
      return iVar2;
    }
  }
LAB_0095b0b3:
  if ((*(byte *)(param_1 + 0x84) & 2) != 0) {
    FUN_0095adbb(local_48,param_2,param_3);
    if (*piVar1 != 0) {
      FUN_0092039a(*piVar1,local_48);
    }
    *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) & 0xfffffffe;
  }
  *param_4 = *piVar1;
  return 0;
}

