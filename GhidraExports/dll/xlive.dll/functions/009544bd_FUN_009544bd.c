// FUN_009544bd at 009544bd

int __thiscall FUN_009544bd(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_2 = 0;
  if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
    *param_2 = *(int *)(param_1 + 0x10);
    iVar2 = 0;
  }
  else {
    piVar1 = (int *)(param_1 + 0x10);
    if (*piVar1 != 0) {
      FUN_009203df(*piVar1);
      *piVar1 = 0;
    }
    iVar2 = FUN_0092162a(*(undefined4 *)(param_1 + 8),piVar1);
    if (-1 < iVar2) {
      *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffffe;
      *param_2 = *piVar1;
      iVar2 = 0;
    }
  }
  return iVar2;
}

