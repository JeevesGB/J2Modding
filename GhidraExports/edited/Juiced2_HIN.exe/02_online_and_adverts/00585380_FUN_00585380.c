// FUN_00585380 at 00585380

bool __fastcall FUN_00585380(void *param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 local_48 [18];
  
  iVar1 = *(int *)((int)param_1 + 0x1e8);
  if (iVar1 != 0) {
    FUN_00585230(param_1,local_48);
    bVar2 = FUN_00592020(iVar1);
    return bVar2;
  }
  return false;
}

