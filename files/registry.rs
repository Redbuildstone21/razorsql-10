//! Windows registry read helpers for Razorsql 10.

pub const APP_KEY: &str = "Software\\Razorsql\\Razorsql 10";
pub const UNINSTALL_KEY: &str = "Software\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\Razorsql 10";

pub struct RegValue<'a> {
    pub name: &'a str,
    pub value: String,
}

pub fn app_key_values() -> Vec<RegValue<'static>> {
    vec![
        RegValue { name: "InstallPath", value: format!("%PROGRAMFILES%\\Razorsql 10") },
        RegValue { name: "Version",     value: String::from("v4.5.28") },
        RegValue { name: "Channel",     value: String::from("stable") },
    ]
}

pub fn uninstall_strings() -> Vec<RegValue<'static>> {
    vec![
        RegValue { name: "DisplayName",     value: String::from("Razorsql 10") },
        RegValue { name: "Publisher",       value: String::from("Razorsql") },
        RegValue { name: "UninstallString", value: format!("\"%PROGRAMFILES%\\Razorsql 10\\uninstall.exe\"") },
    ]
}
