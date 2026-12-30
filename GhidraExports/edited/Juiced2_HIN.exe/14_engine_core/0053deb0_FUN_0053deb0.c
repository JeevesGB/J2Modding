// FUN_0053deb0 at 0053deb0

void __thiscall FUN_0053deb0(void *this,char *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 extraout_ECX;
  uint uVar7;
  char *_Str2;
  bool bVar8;
  bool bVar9;
  undefined4 uVar10;
  int *local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_18;
  
  piVar1 = *(int **)(*(int *)((int)this + 8) + param_2[1] * 4);
  _Str2 = *(char **)((int)this + 0x90);
  local_48 = (int *)((int)this + 0x90);
  if (_Str2 != *(char **)((int)this + 0x94)) {
    do {
      iVar3 = __stricmp(param_1,_Str2);
      if (iVar3 == 0) {
        uVar5 = (**(code **)(*piVar1 + 0x18))();
        uStack_40 = param_2[1];
        uStack_44 = *param_2;
        iVar3 = *(int *)(_Str2 + 0x28);
        if (*(int *)(_Str2 + 0x24) == *(int *)(_Str2 + 0x20) + iVar3 * 0xc) {
          uVar7 = ((uint)(iVar3 * 3) >> 1) + 1;
          if (iVar3 == 0) {
            uVar7 = 1;
          }
          FUN_005935f0(uVar7);
        }
        puVar2 = *(undefined8 **)(_Str2 + 0x24);
        *(int *)(_Str2 + 0x24) = (int)puVar2 + 0xc;
        if (puVar2 == (undefined8 *)0x0) {
          return;
        }
        *puVar2 = CONCAT44(uStack_40,uStack_44);
        *(undefined4 *)(puVar2 + 1) = uVar5;
        return;
      }
      _Str2 = _Str2 + 0x30;
    } while (_Str2 != *(char **)((int)this + 0x94));
  }
  uVar5 = param_2[1];
  uVar10 = *param_2;
  uVar4 = (**(code **)(*piVar1 + 0x18))();
  FUN_0053f1e0(extraout_ECX,param_1,uVar4,uVar10,uVar5);
  FUN_0053e760(local_48);
  if (iStack_18 != 0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iStack_18 == 0) {
      if (bVar8) {
        LeaveCriticalSection(DAT_007abfa0);
        return;
      }
    }
    else {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar6 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar6,(int *)&local_48,iStack_18);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_48 + 0x30))(iStack_18);
      FUN_00574ba0();
      if (bVar8) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
  }
  return;
}

