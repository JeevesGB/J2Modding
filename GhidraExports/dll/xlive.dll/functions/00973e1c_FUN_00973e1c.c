// FUN_00973e1c at 00973e1c

void __fastcall FUN_00973e1c(int param_1)

{
  if (*(HANDLE *)(param_1 + 4) != (HANDLE)0x0) {
    WaitForSingleObject(*(HANDLE *)(param_1 + 4),0xffffffff);
    Ordinal_5251(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 8) != 0) {
    Ordinal_5251(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    Ordinal_5251(*(int *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (*(BSTR *)(param_1 + 0x14) != (BSTR)0x0) {
    SysFreeString(*(BSTR *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(BSTR *)(param_1 + 0x18) != (BSTR)0x0) {
    SysFreeString(*(BSTR *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(BSTR *)(param_1 + 0x1c) != (BSTR)0x0) {
    SysFreeString(*(BSTR *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(BSTR *)(param_1 + 0x20) != (BSTR)0x0) {
    SysFreeString(*(BSTR *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(BSTR *)(param_1 + 0x24) != (BSTR)0x0) {
    SysFreeString(*(BSTR *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(BSTR *)(param_1 + 0x28) != (BSTR)0x0) {
    SysFreeString(*(BSTR *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(HLOCAL *)(param_1 + 100) != (HLOCAL)0x0) {
    LocalFree(*(HLOCAL *)(param_1 + 100));
    *(undefined4 *)(param_1 + 100) = 0;
  }
  return;
}

