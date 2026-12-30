// FUN_006b46e0 at 006b46e0

int __cdecl FUN_006b46e0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_006b3dc2(param_1);
  iVar1 = param_2 / 0x1c + 1;
  iVar2 = FUN_006b3a07((int)param_1,iVar1);
  if (iVar2 == 0) {
    *param_1 = iVar1;
    *(int *)(param_1[3] + (param_2 / 0x1c) * 4) = 1 << ((byte)(param_2 % 0x1c) & 0x1f);
    iVar2 = 0;
  }
  return iVar2;
}

