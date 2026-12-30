// FUN_00844815 at 00844815

int __thiscall FUN_00844815(int param_1,undefined4 *param_2)

{
  ushort *puVar1;
  wchar_t *pwVar2;
  wchar_t wVar3;
  ushort uVar4;
  short sVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  wchar_t *_Src;
  short local_c [2];
  short *local_8;
  short *local_4;
  
  iVar7 = FUN_00844599(0,0x4000,(wchar_t *)(param_1 + 0x188));
  puVar6 = param_2;
  iVar8 = iVar7;
  if ((-1 < iVar7) && (iVar8 = 0, param_2 != (undefined4 *)0x0)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    local_4 = (short *)((int)param_2 + 6);
    iVar8 = _snwscanf_s((wchar_t *)(param_1 + 0x188),10,L"%4hd-%2hd-%2hd",param_2,(int)param_2 + 2,
                        local_4);
    if (iVar8 != 3) {
      return -0x7fafffa1;
    }
    iVar8 = iVar7;
    if (*(short *)(param_1 + 0x19c) == 0x54) {
      local_8 = (short *)((int)puVar6 + 10);
      puVar1 = (ushort *)(puVar6 + 2);
      iVar8 = _snwscanf_s((wchar_t *)(param_1 + 0x19e),8,L"%2hd:%2hd:%2hd",puVar1,local_8,puVar6 + 3
                         );
      if (iVar8 == 3) {
        _Src = (wchar_t *)(param_1 + 0x1ae);
        if (*_Src == L'.') {
          _Src = (wchar_t *)(param_1 + 0x1b0);
          iVar8 = _snwscanf_s(_Src,3,L"%hd",&param_2);
          if (iVar8 != 1) {
            return -0x7fafffa1;
          }
          *(undefined2 *)((int)puVar6 + 0xe) = param_2._0_2_;
          wVar3 = *_Src;
          while (wVar3 != L'+') {
            if (((wVar3 == L'-') || (wVar3 == L'Z')) || (wVar3 == L'\0')) goto LAB_00844915;
            pwVar2 = _Src + 1;
            _Src = _Src + 1;
            wVar3 = *pwVar2;
          }
        }
        else {
LAB_00844915:
          if ((*_Src != L'+') && (*_Src != L'-')) {
            return iVar7;
          }
        }
        wVar3 = *_Src;
        iVar8 = _snwscanf_s(_Src + 1,5,L"%2hd:%2hd",&param_2,local_c);
        if (iVar8 == 2) {
          sVar5 = (-(ushort)(wVar3 == L'+') & 0xfffe) + 1;
          *puVar1 = *puVar1 + sVar5 * (short)param_2;
          uVar4 = *puVar1;
          *local_8 = *local_8 + sVar5 * local_c[0];
          if (uVar4 < 0x18) {
            return iVar7;
          }
          *local_4 = *local_4 + 1;
          *puVar1 = uVar4 % 0x18;
          return iVar7;
        }
      }
      return -0x7fafffa1;
    }
  }
  return iVar8;
}

