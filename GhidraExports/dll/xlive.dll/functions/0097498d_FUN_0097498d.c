// FUN_0097498d at 0097498d

int __fastcall FUN_0097498d(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  OLECHAR *psz;
  undefined1 local_4c [16];
  undefined1 local_3c [16];
  undefined4 local_2c;
  undefined4 uStack_28;
  SAFEARRAY *local_24;
  undefined4 uStack_20;
  _union_2683 local_1c;
  OLECHAR *local_c;
  LONG local_8;
  
  iVar2 = FUN_00974f14(*(undefined4 *)(param_1 + 0x14),*(undefined2 *)(param_1 + 0x2c));
  if (iVar2 == 1) {
    iVar2 = 0;
  }
  else if (iVar2 == 2) {
    iVar2 = -0x7ffbfc8a;
  }
  else {
    local_c = (OLECHAR *)0x0;
    iVar2 = FUN_009746a5(&local_c);
    if (iVar2 == 0) {
      iVar2 = FUN_009747d3(&local_2c,local_4c,local_3c,8,0);
      if (iVar2 == 0) {
        local_8 = 0;
        do {
          VariantInit((VARIANTARG *)&local_1c.n2);
          switch(local_8) {
          case 0:
            psz = L"";
            break;
          case 1:
          case 3:
            local_1c.n2.vt = 0x12;
            uVar1 = *(undefined2 *)(param_1 + 0x2c);
            goto LAB_00974a3f;
          case 2:
            psz = L"UDP";
            break;
          case 4:
            psz = *(OLECHAR **)(param_1 + 0x14);
            break;
          case 5:
            local_1c.n2.vt = 0xb;
            uVar1 = 0xffff;
LAB_00974a3f:
            local_1c._8_2_ = uVar1;
            goto LAB_00974a83;
          case 6:
            psz = local_c;
            break;
          case 7:
            local_1c._8_4_ = (BSTR)0x0;
            local_1c.n2.vt = 0x13;
          default:
            goto switchD_00974a1a_default;
          }
          local_1c.n2.vt = 8;
          local_1c._8_4_ = SysAllocString(psz);
switchD_00974a1a_default:
          if ((local_1c.n2.vt == 8) && ((BSTR)local_1c._8_4_ == (BSTR)0x0)) {
            iVar2 = -0x7ff8fff2;
            break;
          }
LAB_00974a83:
          iVar2 = SafeArrayPutElement(local_24,&local_8,&local_1c);
          VariantClear((VARIANTARG *)&local_1c.n2);
          if (iVar2 < 0) goto LAB_00974ae0;
          local_8 = local_8 + 1;
        } while (local_8 < 8);
        if (iVar2 == 0) {
          iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x20))
                            (*(int **)(param_1 + 0x70),L"AddPortMapping",local_2c,uStack_28,local_24
                             ,uStack_20,local_4c,local_3c);
        }
LAB_00974ae0:
        FUN_00974397(&local_2c,local_4c,local_3c);
      }
      SysFreeString(local_c);
    }
  }
  return iVar2;
}

