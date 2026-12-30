// FUN_005336f0 at 005336f0

void __thiscall FUN_005336f0(void *this,float param_1,float param_2)

{
  int iVar1;
  longlong *plVar2;
  undefined4 uVar3;
  longlong local_18;
  longlong local_10;
  
  local_10._0_4_ = (int)(longlong)ROUND(param_1 * 10000.0);
  local_18._0_4_ = (int)(longlong)ROUND(param_2 * -10000.0);
  local_18 = (ulonglong)(uint)((int)local_10 - (int)local_18) * 1000;
  uVar3 = 9;
  plVar2 = &local_10;
  local_10 = ((longlong)ROUND(param_1 * 10000.0) & 0xffffffffU) * 1000;
  iVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x38))
                    (*(int **)((int)this + 0x10),plVar2,9,&local_18,1);
  if (-1 < iVar1) {
    (**(code **)(**(int **)((int)this + 0xc) + 0x1c))(*(int **)((int)this + 0xc));
    *(longlong **)((int)this + 0x120) = plVar2;
    *(undefined4 *)((int)this + 0x124) = uVar3;
  }
  *(undefined4 *)((int)this + 0x128) = 3;
  return;
}

