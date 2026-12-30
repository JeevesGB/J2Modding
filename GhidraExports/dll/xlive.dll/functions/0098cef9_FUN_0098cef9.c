// FUN_0098cef9 at 0098cef9

void __thiscall FUN_0098cef9(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  LPCWSTR pszValue;
  LSTATUS LVar3;
  undefined4 *pvData;
  DWORD local_420 [2];
  wchar_t local_418 [260];
  wchar_t local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar2 = FUN_00975095(local_210);
  if (-1 < iVar2) {
    iVar2 = _StringCchCatA_12(local_210,0x104,PTR_u___016I64X_00a6b170);
    if (-1 < iVar2) {
      iVar2 = swprintf_s(local_418,0x104,local_210,*param_1,param_1[1]);
      if (iVar2 != -1) {
        uVar1 = param_2[4];
        pszValue = (LPCWSTR)FUN_0098cae6(uVar1);
        if (pszValue != (LPCWSTR)0x0) {
          if (uVar1 < 0x40c8004c) {
            if (uVar1 != 0x40c8004b) {
              if (0x10040046 < uVar1) {
                if (uVar1 < 0x10040049) {
LAB_0098cfef:
                  local_420[1] = 4;
                  goto LAB_0098cffe;
                }
                if (0x1004004d < uVar1) {
                  if (uVar1 < 0x10040050) goto LAB_0098cfef;
                  if (uVar1 == 0x40c80049) goto LAB_0098d003;
                }
              }
              goto LAB_0098cfb7;
            }
LAB_0098d003:
            local_420[1] = 1;
            local_420[0] = 200;
LAB_0098d017:
            pvData = (undefined4 *)param_2[9];
          }
          else {
            if (0x5004004b < uVar1) {
              if (uVar1 < 0x5004004e) {
                local_420[1] = 3;
LAB_0098cffe:
                local_420[0] = 4;
                pvData = param_2 + 8;
                goto LAB_0098cfc5;
              }
              if (uVar1 == 0x6010004a) {
                local_420[1] = 3;
                local_420[0] = 0x10;
                goto LAB_0098d017;
              }
            }
LAB_0098cfb7:
            local_420[1] = 0;
            local_420[0] = 0;
            pvData = (undefined4 *)0x0;
          }
LAB_0098cfc5:
          LVar3 = SHGetValueW((HKEY)0x80000001,local_418,pszValue,local_420 + 1,pvData,local_420);
          if (LVar3 == 0) goto LAB_0098d063;
        }
        *param_2 = 0;
        goto LAB_0098d063;
      }
    }
  }
  *param_2 = 0;
LAB_0098d063:
  FUN_0045228a();
  return;
}

