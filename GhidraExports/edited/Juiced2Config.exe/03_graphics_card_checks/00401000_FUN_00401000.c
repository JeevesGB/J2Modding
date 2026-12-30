// FUN_00401000 at 00401000

undefined4 __thiscall FUN_00401000(void *this,undefined4 param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint local_20 [8];
  
  piVar3 = param_2;
  uVar2 = param_1;
  iVar5 = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)this = 1;
  if (*(int *)((int)this + 4) == 0) {
    return 0;
  }
  local_20[1] = 8;
  local_20[3] = 8;
  local_20[0] = 4;
  local_20[2] = 4;
  local_20[4] = 2;
  local_20[5] = 0;
  local_20[6] = 4;
  local_20[7] = 2;
  while( true ) {
    uVar1 = local_20[iVar5];
    iVar4 = (**(code **)(*piVar3 + 0x2c))(piVar3,uVar2,1,0x15,0,uVar1,&param_2);
    if ((iVar4 != 0) || (param_2 <= (int *)local_20[iVar5 + 4])) break;
    iVar5 = iVar5 + 1;
    *(int *)((int)this + 0xc) = iVar5;
    iVar4 = (**(code **)(*piVar3 + 0x2c))(piVar3,uVar2,1,0x4b,0,uVar1,&param_1);
    if (iVar4 != 0) break;
    if (3 < iVar5) {
      return *(undefined4 *)((int)this + 0xc);
    }
  }
  return *(undefined4 *)((int)this + 0xc);
}

