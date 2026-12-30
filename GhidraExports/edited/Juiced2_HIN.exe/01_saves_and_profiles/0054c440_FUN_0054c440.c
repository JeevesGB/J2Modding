// FUN_0054c440 at 0054c440

void __thiscall FUN_0054c440(void *this,int param_1)

{
  char *_Str1;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  uint uVar8;
  char *_Str2;
  undefined4 local_c;
  int iStack_8;
  int local_4;
  
  iVar4 = param_1;
  if (*(void **)(param_1 + 0x1e0) == this) {
    return;
  }
  _Str2 = (char *)0x0;
  *(undefined4 *)(param_1 + 0x248) = 4;
  local_c = 4;
  switch(this) {
  case (void *)0x0:
    local_c = 0x11;
    break;
  case (void *)0x1:
  case (void *)0x4:
    *(undefined4 *)(param_1 + 0x248) = 0x13;
    break;
  case (void *)0x2:
  case (void *)0x3:
    *(undefined4 *)(param_1 + 0x248) = 0x13;
    local_c = 0x11;
    break;
  case (void *)0x5:
    _Str2 = "ui_ingame";
    *(undefined4 *)(param_1 + 0x248) = 5;
    goto switchD_0054c471_default;
  case (void *)0x6:
    *(undefined4 *)(param_1 + 0x248) = 0x12;
    local_c = 0x11;
    break;
  case (void *)0x7:
    _Str2 = "ui_startup";
    *(undefined4 *)(param_1 + 0x248) = 5;
    local_c = 0x11;
    goto switchD_0054c471_default;
  case (void *)0x8:
    _Str2 = "ui_loader";
    *(undefined4 *)(param_1 + 0x248) = 5;
    goto switchD_0054c471_default;
  case (void *)0x9:
    *(undefined4 *)(param_1 + 0x248) = 5;
    break;
  default:
    goto switchD_0054c471_default;
  }
  _Str2 = "ui";
switchD_0054c471_default:
  _Str1 = (char *)(param_1 + 0x1e4);
  *(void **)(param_1 + 0x1e0) = this;
  iVar5 = __stricmp(_Str1,_Str2);
  if (iVar5 != 0) {
    pcVar6 = _Str2;
    do {
      cVar2 = *pcVar6;
      pcVar6[(int)_Str1 - (int)_Str2] = cVar2;
      pcVar6 = pcVar6 + 1;
    } while (cVar2 != '\0');
    if (*(int **)(iVar4 + 0xe4) != (int *)0x0) {
      (**(code **)(**(int **)(iVar4 + 0xe4) + 0x34))();
      iStack_8 = 0;
      FUN_0044acb6();
    }
    puVar7 = (undefined4 *)FUN_00638690(&DAT_0079a4c0);
    piVar3 = (int *)*puVar7;
    if (piVar3 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(piVar3[1] + 4) + 8 + (int)piVar3));
    }
    FUN_0059f710();
    FUN_00639400(piVar3,&iStack_8,_Str2,1,0,local_c);
    puVar7 = (undefined4 *)(param_1 + 0xe4);
    FUN_0044acb6();
    if (iStack_8 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iStack_8 + 4) + 4) + 4 + iStack_8);
      uVar8 = InterlockedDecrement(piVar1 + 1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      iStack_8 = 0;
    }
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)(*(int *)(piVar3[1] + 4) + 4 + (int)piVar3);
      uVar8 = InterlockedDecrement(piVar3 + 1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    FUN_00639400((int *)*puVar7,&local_4,"textures",0,1,3);
    FUN_0044acb6();
    if (local_4 != 0) {
      piVar3 = (int *)(*(int *)(*(int *)(local_4 + 4) + 4) + 4 + local_4);
      uVar8 = InterlockedDecrement(piVar3 + 1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    FUN_00639400((int *)*puVar7,&param_1,"windows",0,1,3);
    FUN_0044acb6();
    if (param_1 != 0) {
      piVar3 = (int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1);
      uVar8 = InterlockedDecrement(piVar3 + 1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    FUN_00639400((int *)*puVar7,&param_1,"fonts",0,1,3);
    FUN_0044acb6();
    if (param_1 != 0) {
      piVar3 = (int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1);
      uVar8 = InterlockedDecrement(piVar3 + 1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    FUN_00639400((int *)*puVar7,&param_1,"atmospheres",0,1,3);
    FUN_0044acb6();
    if (param_1 != 0) {
      piVar3 = (int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1);
      uVar8 = InterlockedDecrement(piVar3 + 1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return;
}

