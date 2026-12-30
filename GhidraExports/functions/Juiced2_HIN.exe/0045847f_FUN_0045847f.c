// FUN_0045847f at 0045847f

void __thiscall FUN_0045847f(void *this,int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined1 local_10 [12];
  
  bVar2 = false;
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  local_14 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x114) == 0) {
    bVar2 = true;
    FUN_0042b278(local_10);
    iVar3 = FUN_00431ba0();
    bVar1 = true;
    if (*(int *)(iVar3 + 4) != 0) goto LAB_004584dc;
  }
  bVar1 = false;
LAB_004584dc:
  if (bVar2) {
    FUN_0042a282((int)local_10);
  }
  if (bVar1) {
    FUN_00480141();
    iVar3 = (**(code **)(*local_1c + 0x68))();
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar3;
    *(int *)this = *(int *)this + 1;
    FUN_00602f20((int)local_18,(void *)((int)this + 0xc));
    FUN_0047f2d8();
  }
  iVar3 = *(int *)(param_1 + 4);
  for (iVar4 = *(int *)(iVar3 + 0x100); iVar4 != *(int *)(iVar3 + 0x104); iVar4 = iVar4 + 8) {
    FUN_0045847f(this,iVar4);
  }
  FUN_0042a1e1((int)local_18);
  return;
}

